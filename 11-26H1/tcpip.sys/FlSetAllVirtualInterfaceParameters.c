/*
 * XREFs of FlSetAllVirtualInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteVirtualInterface
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlIfFindCompartment
 *     FlpAddInterface
 *     FlpCreateClientInterface
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpLogVirtualIfCtlError
 *     FlpSetVirtualInterfaceHelper
 */

__int64 __fastcall FlSetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // r12
  char v5; // r14
  __int64 v6; // r15
  int *v7; // rbx
  int v8; // eax
  __int64 v9; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // r13d
  __int64 *Interface; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int Compartment; // edi
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *ClientInterface; // r15
  char *v21; // rcx
  char v22; // cl
  int v23; // edx
  int v25; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v26; // [rsp+74h] [rbp-35h] BYREF
  int v27; // [rsp+78h] [rbp-31h] BYREF
  __int64 v28; // [rsp+80h] [rbp-29h]
  __int64 v29; // [rsp+88h] [rbp-21h] BYREF
  char *v30; // [rsp+90h] [rbp-19h]
  __int128 v31; // [rsp+98h] [rbp-11h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-1h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v3 = a1[2];
  v29 = 0LL;
  v5 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v28 = v6;
  v25 = 22;
  v26 = 0;
  v32 = 0LL;
  v27 = 0;
  v31 = 0LL;
  if ( *((_DWORD *)a1 + 13)
    || (v7 = (int *)(a1 + 6), v8 = *((_DWORD *)a1 + 12), v8 == 4)
    || !*(_DWORD *)(v3 + 24) && v8
    || (v9 = a1[4], v30 = (char *)v9, !v8) && !v9
    || (v10 = *(_DWORD *)(v3 + 28), v10 > 2) )
  {
    Compartment = -1073741811;
    v7 = (int *)(a1 + 6);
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
  v2 = (__int64)Interface;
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
      LOBYTE(v15) = 1;
      LOBYTE(v14) = 1;
      if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                              *((unsigned int *)Interface + 276),
                              (__int64)(Interface + 119),
                              v14,
                              v15,
                              0LL) )
      {
        Compartment = FlIfFindCompartment(v3 + 8, (__int64)&v26, (__int64)&v32, (__int64)&v31);
        if ( Compartment >= 0 )
        {
          LOBYTE(v19) = 1;
          LOBYTE(v18) = 1;
          if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(v26, (__int64)&v31, v18, v19, 0LL) )
          {
            ClientInterface = FlpCreateClientInterface(v2);
            if ( ClientInterface )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              Compartment = FlIfCreateVirtualInterface(
                              v2,
                              v3 + 8,
                              *(_DWORD *)(v3 + 24),
                              v12,
                              1,
                              0LL,
                              0,
                              v26,
                              &v31,
                              &v32,
                              *(_WORD *)(v28 + 92),
                              &v29,
                              &v27,
                              &v25);
              if ( Compartment >= 0 )
              {
                v21 = v30;
                ClientInterface[11] = v29;
                *((_DWORD *)ClientInterface + 24) = v27;
                *((_DWORD *)ClientInterface + 26) = v26;
                *((_DWORD *)ClientInterface + 25) = *(_DWORD *)(v3 + 24);
                *((_DWORD *)ClientInterface + 32) = v12;
                *(_OWORD *)((char *)ClientInterface + 108) = FlIfIsolationTag;
                if ( v21 )
                {
                  v22 = *v21;
                  if ( v22 != -1 )
                  {
                    *((_BYTE *)ClientInterface + 64) ^= (*((_BYTE *)ClientInterface + 64) ^ (2 * v22)) & 2;
                  }
                }
                Compartment = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterface);
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                if ( Compartment >= 0 )
                {
                  goto LABEL_44;
                }
                v23 = *(_DWORD *)(v3 + 24);
                v5 = 19;
                v27 = 0;
                FlIfDeleteVirtualInterface(v2, v23, 1, *(_WORD *)(v28 + 92), &v27);
                FlpDereferenceClientInterface((__int64)ClientInterface);
              }
              else
              {
                ExReleaseResourceLite(&Resource);
                KeLeaveCriticalRegion();
                FlpDereferenceClientInterface((__int64)ClientInterface);
                v5 = v25;
              }
            }
            else
            {
              Compartment = -1073741670;
              v5 = 1;
            }
            v6 = v28;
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
    v17 = FlIfDeleteVirtualInterfaceHelper((__int64)Interface, *(_DWORD *)(v3 + 24), 1, *(_WORD *)(v6 + 92), 1, &v25);
  }
  else
  {
    v17 = FlpSetVirtualInterfaceHelper((__int64)Interface, v3, v9, (__int64)&v25);
  }
  Compartment = v17;
  if ( v17 >= 0 )
  {
LABEL_44:
    FlpDereferenceInterface(v2);
    return (unsigned int)Compartment;
  }
  v5 = v25;
LABEL_41:
  if ( unk_14023682E < 0 )
  {
    FlpLogVirtualIfCtlError(*v7, *(_WORD *)(v6 + 92), v3, Compartment, v5, 1);
  }
  if ( v2 )
  {
    goto LABEL_44;
  }
  return (unsigned int)Compartment;
}
