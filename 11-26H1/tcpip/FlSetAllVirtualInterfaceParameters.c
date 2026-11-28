/*
 * XREFs of FlSetAllVirtualInterfaceParameters @ 0x1401AE720
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 *     FlIfCreateVirtualInterface @ 0x1401AC908 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x1401AD03C (FlIfDeleteVirtualInterface.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfFindCompartment @ 0x1401AD604 (FlIfFindCompartment.c)
 *     FlpLogVirtualIfCtlError @ 0x1401AEBEC (FlpLogVirtualIfCtlError.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlSetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  volatile signed __int32 *v2; // rsi
  __int64 v3; // r12
  int v5; // r14d
  __int64 v6; // r15
  _DWORD *v7; // rbx
  int v8; // eax
  char *v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // r13d
  __int64 *Interface; // rax
  __int64 v14; // r8
  int Compartment; // edi
  int v16; // eax
  __int64 v17; // r8
  _QWORD *ClientInterface; // r15
  char *v19; // rcx
  char v20; // cl
  unsigned int v21; // edx
  int v23; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+74h] [rbp-35h] BYREF
  int v25; // [rsp+78h] [rbp-31h] BYREF
  __int64 v26; // [rsp+80h] [rbp-29h]
  __int64 v27; // [rsp+88h] [rbp-21h] BYREF
  char *v28; // [rsp+90h] [rbp-19h]
  __int128 v29; // [rsp+98h] [rbp-11h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-1h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v3 = a1[2];
  v27 = 0LL;
  v5 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v26 = v6;
  v23 = 22;
  v24 = 0;
  v30 = 0LL;
  v25 = 0;
  v29 = 0LL;
  if ( *((_DWORD *)a1 + 13)
    || (v7 = a1 + 6, v8 = *((_DWORD *)a1 + 12), v8 == 4)
    || !*(_DWORD *)(v3 + 24) && v8
    || (v9 = (char *)a1[4], v28 = v9, !v8) && !v9
    || (v10 = *(_DWORD *)(v3 + 28), v10 > 2) )
  {
    Compartment = -1073741811;
    v7 = a1 + 6;
    v5 = 0;
    goto LABEL_41;
  }
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = 3;
      goto LABEL_14;
    }
    if ( v11 == 1 )
    {
      v12 = 1;
      goto LABEL_14;
    }
  }
  v12 = 0;
LABEL_14:
  Interface = FlpFindInterface(v6 + 440, *(_QWORD *)v3, 0);
  v2 = (volatile signed __int32 *)Interface;
  if ( !Interface )
  {
    Compartment = -1073741275;
    v5 = 8;
    goto LABEL_41;
  }
  if ( *v7 )
  {
    if ( *v7 == 1 )
    {
      LOBYTE(v14) = 1;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                              *((unsigned int *)Interface + 276),
                              Interface + 119,
                              v14) )
      {
        Compartment = FlIfFindCompartment(v3 + 8, (__int64)&v24, (__int64)&v30, (__int64)&v29);
        if ( Compartment >= 0 )
        {
          LOBYTE(v17) = 1;
          if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(v24, &v29, v17) )
          {
            ClientInterface = FlpCreateClientInterface((__int64)v2);
            if ( ClientInterface )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              Compartment = FlIfCreateVirtualInterface(
                              (__int64)v2,
                              (_QWORD *)(v3 + 8),
                              *(_DWORD *)(v3 + 24),
                              v12,
                              1,
                              0LL,
                              0,
                              v24,
                              (__int64)&v29,
                              (__int64)&v30,
                              *(_WORD *)(v26 + 92),
                              &v27,
                              &v25,
                              &v23);
              if ( Compartment >= 0 )
              {
                v19 = v28;
                ClientInterface[11] = v27;
                *((_DWORD *)ClientInterface + 24) = v25;
                *((_DWORD *)ClientInterface + 26) = v24;
                *((_DWORD *)ClientInterface + 25) = *(_DWORD *)(v3 + 24);
                *((_DWORD *)ClientInterface + 32) = v12;
                *(_OWORD *)((char *)ClientInterface + 108) = FlIfIsolationTag;
                if ( v19 )
                {
                  v20 = *v19;
                  if ( v20 != -1 )
                    *((_BYTE *)ClientInterface + 64) ^= (*((_BYTE *)ClientInterface + 64) ^ (2 * v20)) & 2;
                }
                Compartment = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface);
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                if ( Compartment >= 0 )
                  goto LABEL_44;
                v21 = *(_DWORD *)(v3 + 24);
                v5 = 19;
                v25 = 0;
                FlIfDeleteVirtualInterface((__int64)v2, v21, 1, *(_WORD *)(v26 + 92), &v25);
                FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterface);
              }
              else
              {
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterface);
                v5 = v23;
              }
            }
            else
            {
              Compartment = -1073741670;
              v5 = 1;
            }
            v6 = v26;
          }
          else
          {
            Compartment = -1073741275;
            v5 = 3;
          }
        }
        else
        {
          v5 = 6;
        }
      }
      else
      {
        Compartment = -1073741275;
        v5 = 4;
      }
      goto LABEL_41;
    }
    if ( *v7 != 3 )
    {
      Compartment = -1073741637;
      goto LABEL_41;
    }
    v16 = FlIfDeleteVirtualInterfaceHelper((__int64)Interface, *(_DWORD *)(v3 + 24), 1, *(_WORD *)(v6 + 92), 1, &v23);
  }
  else
  {
    v16 = FlpSetVirtualInterfaceHelper(Interface, v3, v9, &v23);
  }
  Compartment = v16;
  if ( v16 >= 0 )
  {
LABEL_44:
    FlpDereferenceInterface(v2);
    return (unsigned int)Compartment;
  }
  v5 = v23;
LABEL_41:
  if ( byte_14023682E < 0 )
    FlpLogVirtualIfCtlError(*v7, *(unsigned __int16 *)(v6 + 92), v3, Compartment, v5, 1);
  if ( v2 )
    goto LABEL_44;
  return (unsigned int)Compartment;
}
