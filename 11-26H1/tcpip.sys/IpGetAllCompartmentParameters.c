/*
 * XREFs of IpGetAllCompartmentParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppGetNextCompartment
 *     IppGetThreadCompartmentInfo
 *     IppIsCompartmentAccessibleByThread
 *     memset
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 *a1)
{
  unsigned int *v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // ecx
  unsigned int *NextCompartment; // rax
  unsigned int *v9; // r14
  unsigned int *CompartmentById; // rax
  __int64 v11; // r9
  unsigned int v12; // ebx
  _OWORD *v13; // rdx
  char v14; // cl
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int NumNodes; // ebx
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int *v20; // rcx
  KIRQL v21[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-44h] BYREF
  __int128 v23; // [rsp+28h] [rbp-40h]
  __int128 v24; // [rsp+38h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]

  v1 = (unsigned int *)a1[2];
  v25 = 0LL;
  v3 = *a1;
  v24 = 0LL;
  v4 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v4, (__int64)&v24);
  v5 = *((_DWORD *)a1 + 8);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        goto LABEL_8;
      }
      return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *((unsigned int *)a1 + 6));
LABEL_8:
      while ( 1 )
      {
        NextCompartment = (unsigned int *)IppGetNextCompartment(v4, *v1, &v24);
        v9 = NextCompartment;
        if ( !NextCompartment )
        {
          return 2147483674LL;
        }
        if ( (NextCompartment[16] & 0x40) != 0 )
        {
          goto LABEL_14;
        }
        *v1 = *NextCompartment;
        IppDereferenceCompartment(NextCompartment);
      }
    }
  }
  else
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(v4, *v1);
    v9 = CompartmentById;
    if ( CompartmentById )
    {
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, &v24, 1u, v11) )
      {
LABEL_14:
        if ( *((_DWORD *)a1 + 8) )
        {
          *v1 = *v9;
        }
        v13 = (_OWORD *)a1[5];
        if ( v13 )
        {
          v14 = *((_BYTE *)v9 + 64);
          v15 = v9[17];
          v23 = 0LL;
          LODWORD(v23) = v15;
          BYTE4(v23) = (v14 & 2) != 0;
          BYTE5(v23) = (v14 & 4) != 0;
          DWORD2(v23) = *((unsigned __int8 *)v9 + 65);
          BYTE12(v23) = (v14 & 8) != 0;
          BYTE13(v23) = (v14 & 0x10) != 0;
          BYTE14(v23) = (v14 & 0x20) != 0;
          *v13 = v23;
          *((_DWORD *)a1 + 12) = 16;
        }
        if ( a1[7] )
        {
          v16 = v9[46];
          v21[0] = 0;
          v22 = 0;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)v9 + 32, &v22, v21);
          NumNodes = PtGetNumNodes(*((_QWORD *)v9 + 72));
          RtlReleaseScalableReadLock((__int64)(v9 + 64), v22, v21[0]);
          v18 = v9[299];
          v19 = v9[200];
          v20 = (unsigned int *)a1[7];
          *v20 = v16;
          v20[1] = NumNodes;
          v20[2] = v18;
          v20[3] = v19;
          *((_DWORD *)a1 + 16) = 16;
        }
        *((_DWORD *)a1 + 20) = 0;
        v12 = 0;
      }
      else
      {
        v12 = -1073741275;
      }
      IppDereferenceCompartment(v9);
      return v12;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
