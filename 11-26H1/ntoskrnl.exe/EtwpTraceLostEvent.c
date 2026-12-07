/*
 * XREFs of EtwpTraceLostEvent
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpWriteUserEvent
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwpGetEventNameFromEventMetadata
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 */

void __fastcall EtwpTraceLostEvent(
        const void *a1,
        __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned int a6,
        __int64 a7,
        char a8,
        char a9)
{
  char v9; // r12
  unsigned __int16 v10; // r13
  _BYTE *Pool2; // rdi
  volatile void **v12; // rsi
  char v13; // r15
  unsigned int v14; // r14d
  __int64 v15; // rcx
  char UCharFromUser; // al
  volatile void *v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rax
  void *v20; // rsp
  int v21; // r12d
  const char *EventNameFromEventMetadata; // rax
  __int64 **v23; // rdx
  __int64 *v24; // r8
  char *v25; // r9
  char *v26; // r10
  char *v27; // r11
  char *v28; // rsi
  ULONG UserDataCount; // r14d
  const EVENT_DESCRIPTOR *v30; // rdx
  _BYTE v31[4]; // [rsp+40h] [rbp+0h] BYREF
  unsigned __int16 v32; // [rsp+44h] [rbp+4h] BYREF
  __int16 v33; // [rsp+48h] [rbp+8h] BYREF
  _BYTE *v34; // [rsp+50h] [rbp+10h]
  int v35; // [rsp+58h] [rbp+18h]
  int v36; // [rsp+5Ch] [rbp+1Ch]
  int v37; // [rsp+60h] [rbp+20h]
  __int64 v38; // [rsp+68h] [rbp+28h]
  volatile void **v39; // [rsp+70h] [rbp+30h]
  volatile void *Address[2]; // [rsp+78h] [rbp+38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp+50h] BYREF
  char *v42; // [rsp+A0h] [rbp+60h]
  __int64 v43; // [rsp+A8h] [rbp+68h]
  const char *v44; // [rsp+B0h] [rbp+70h]
  __int64 v45; // [rsp+B8h] [rbp+78h]
  __int64 *v46; // [rsp+C0h] [rbp+80h] BYREF
  __int64 v47; // [rsp+C8h] [rbp+88h] BYREF
  char v48; // [rsp+D0h] [rbp+90h] BYREF
  _BYTE v49[4]; // [rsp+D8h] [rbp+98h] BYREF
  _BYTE v50[4]; // [rsp+DCh] [rbp+9Ch] BYREF
  char v51; // [rsp+E0h] [rbp+A0h] BYREF
  char v52; // [rsp+E8h] [rbp+A8h] BYREF
  char v53; // [rsp+ECh] [rbp+ACh] BYREF

  v36 = a4;
  v9 = a9;
  v37 = a4;
  v38 = a7;
  v33 = 0;
  v10 = 0;
  v32 = 0;
  Pool2 = 0LL;
  v34 = 0LL;
  *(_OWORD *)Address = 0LL;
  v12 = 0LL;
  v13 = 0;
  v31[0] = 0;
  if ( memcmp(a1, &EventTracingProvGuid, 0x10uLL) )
  {
    v14 = 0;
    v35 = 0;
    while ( v14 < a6 )
    {
      v15 = v38;
      if ( v9 )
      {
        UCharFromUser = RtlReadUCharFromUser(v38 + 16LL * v14 + 12);
        v15 = v38;
      }
      else
      {
        UCharFromUser = *(_BYTE *)(v38 + 16LL * v14 + 12);
      }
      if ( UCharFromUser == 1 )
      {
        v12 = (volatile void **)(v15 + 16LL * v14);
        if ( a8 )
        {
          v17 = (volatile void *)(v15 + 16LL * v14);
          if ( v9 )
          {
            RtlCopyFromUser(Address, v17, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Address, v17, 0x10uLL);
          }
          v12 = Address;
          v39 = Address;
          v18 = (unsigned int)Address[1];
          if ( LODWORD(Address[1]) < 0xFFFF )
          {
            if ( v9 )
            {
              ProbeForRead(Address[0], LODWORD(Address[1]), 1u);
              v18 = (unsigned int)Address[1];
            }
            if ( v18 <= 0x100 )
            {
              v19 = v18 + 15LL;
              if ( v19 < v18 )
              {
                v19 = 0xFFFFFFFFFFFFFF0LL;
              }
              v20 = alloca(v19 & 0xFFFFFFFFFFFFFFF0uLL);
              Pool2 = v31;
              v34 = v31;
            }
            else
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v18, 'twtE');
              v34 = Pool2;
              if ( !Pool2 )
              {
                break;
              }
              v13 = 1;
              v31[0] = 1;
              v18 = (unsigned int)Address[1];
            }
            if ( v9 )
            {
              RtlCopyFromUser(Pool2, Address[0], v18);
            }
            else
            {
              RtlCopyVolatileMemory(Pool2, Address[0], v18);
            }
          }
        }
        else
        {
          v39 = (volatile void **)(v15 + 16LL * v14);
          Pool2 = *v12;
          v34 = *v12;
          v13 = 0;
          v31[0] = 0;
        }
        break;
      }
      v35 = ++v14;
    }
    v21 = v36;
    EventNameFromEventMetadata = 0LL;
    if ( v12 && Pool2 )
    {
      EventNameFromEventMetadata = EtwpGetEventNameFromEventMetadata((__int64)Pool2, *((_DWORD *)v12 + 2), &v32);
      v10 = v32;
    }
    UserData.Ptr = (ULONGLONG)a1;
    *(_QWORD *)&UserData.Size = 16LL;
    v42 = &a5;
    v43 = 4LL;
    if ( EventNameFromEventMetadata && v10 )
    {
      v44 = EventNameFromEventMetadata;
      v45 = v10;
      v46 = &EtwpNull;
      v47 = 1LL;
      v23 = (__int64 **)&v48;
      v24 = (__int64 *)v49;
      v25 = v50;
      v26 = &v51;
      v27 = &v52;
      v28 = &v53;
      UserDataCount = 6;
    }
    else
    {
      v33 = *a2;
      v44 = (const char *)&v33;
      v45 = 2LL;
      v23 = &v46;
      v24 = &v47;
      v25 = (char *)&v47 + 4;
      v26 = &v48;
      v27 = v49;
      v28 = v50;
      UserDataCount = 5;
    }
    *v23 = (__int64 *)*((_QWORD *)a3 + 1);
    *(_DWORD *)v24 = *a3;
    *(_DWORD *)v25 = 0;
    *(_QWORD *)v26 = &EtwpNull;
    *(_DWORD *)v27 = 2;
    *(_DWORD *)v28 = 0;
    v30 = &ETW_EVENT_LOST_EVENT;
    if ( v10 )
    {
      v30 = &ETW_EVENT_LOST_TLG_EVENT;
    }
    EtwWriteEx(EtwpEventTracingProvRegHandle, v30, 0LL, v21 | 1, 0LL, 0LL, UserDataCount, &UserData);
    if ( v13 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
