/*
 * XREFs of IppFindOrCreateCompartmentByIdEx
 * Callers:
 *     IpFlcAddInterface
 * Callees:
 *     __security_check_cookie
 *     IppCreateCompartment
 *     IppDereferenceCompartment
 *     IppFindCompartmentByIdUnderLock
 *     IppInsertCompartment
 *     IppNotifyCompartmentChangeToNlClients
 *     IppUpdateCompartment
 *     IppValidateCompartmentRwParameters
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     RtlAcquireWriteLock
 */

_DWORD *__fastcall IppFindOrCreateCompartmentByIdEx(__int64 a1, int a2)
{
  __int64 v2; // r15
  _QWORD *CompartmentByIdUnderLock; // rax
  _DWORD *Compartment; // rbx
  char v7; // di
  int Parameter; // eax
  int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  int v21; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v24[412]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = a1 + 19864;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  si128 = 0LL;
  memset(v24, 0, 0x664uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
  while ( *(_DWORD *)(a1 + 19888) )
  {
    ;
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, a2);
  Compartment = CompartmentByIdUnderLock;
  if ( CompartmentByIdUnderLock )
  {
    ++*((_DWORD *)CompartmentByIdUnderLock + 46);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !Compartment )
  {
    Compartment = IppCreateCompartment(a1, a2);
    if ( Compartment )
    {
      LODWORD(v18) = 0;
      LODWORD(v17) = 1640;
      LODWORD(v15) = 0;
      v21 = a2;
      LODWORD(v13) = 4;
      Parameter = NsiGetParameter(
                    1LL,
                    (__int64)&NPI_MS_NDIS_MODULEID,
                    7LL,
                    (__int64)&v21,
                    v13,
                    v15,
                    (__int64)v24,
                    v17,
                    v18);
      v7 = Parameter;
      if ( Parameter < 0
        || (*((_BYTE *)Compartment + 64) = ((v24[404] & 2) == 0 ? 0x40 : 0) | Compartment[16] & 0xBF,
            *(_OWORD *)(Compartment + 1) = *(_OWORD *)&v24[405],
            v9 = IppNotifyCompartmentChangeToNlClients(Compartment, 1),
            v7 = v9,
            v9 < 0) )
      {
        IppDereferenceCompartment(Compartment);
        Compartment = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 32);
        LODWORD(v20) = 0;
        LODWORD(v19) = 0;
        LODWORD(v16) = 16;
        LODWORD(v14) = 4;
        v21 = a2;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        if ( (int)NsiGetAllParameters(0LL, v10, 2LL, (__int64)&v21, v14, (__int64)&si128, v16, 0LL, v19, 0LL, v20) >= 0
          && (int)IppValidateCompartmentRwParameters(si128.m128i_i32) >= 0 )
        {
          IppUpdateCompartment(
            (__int64)Compartment,
            si128.m128i_i32[2],
            0xFFFFFFFF,
            -1,
            si128.m128i_i32[0],
            0,
            si128.m128i_i8[4],
            si128.m128i_i8[5],
            si128.m128i_i8[12],
            si128.m128i_i8[13],
            si128.m128i_i8[14],
            255,
            -1);
        }
        RtlAcquireWriteLock(a1 + 19880, &LockHandle);
        v11 = IppFindCompartmentByIdUnderLock(v2, a2);
        if ( v11 )
        {
          IppDereferenceCompartment(Compartment);
          Compartment = v11;
        }
        else
        {
          IppInsertCompartment((__int64)Compartment);
        }
        ++Compartment[46];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v7 = 0;
      }
    }
    else
    {
      v7 = -102;
    }
    if ( (unk_140236823 & 0x10) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_COMPARTMENT_CREATION,
        &MICROSOFT_TCPIP_PROVIDER,
        a2,
        *(_WORD *)(a1 + 28),
        0,
        v7);
    }
  }
  return Compartment;
}
