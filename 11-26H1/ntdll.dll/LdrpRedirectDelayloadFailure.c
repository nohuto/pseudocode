/*
 * XREFs of LdrpRedirectDelayloadFailure
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     RtlNtStatusToDosErrorNoTeb
 */

__int64 __fastcall LdrpRedirectDelayloadFailure(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 (__fastcall *a4)(__int64, _DWORD *),
        __int64 (__fastcall *a5)(__int64, __int64),
        __int64 a6,
        NTSTATUS Status)
{
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // edi
  bool v16; // zf
  const char *v17; // rcx
  __int64 v18; // r15
  char v19; // al
  _DWORD v21[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned int *v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  __int64 v24; // [rsp+70h] [rbp-29h]
  int v25; // [rsp+78h] [rbp-21h]
  int v26; // [rsp+80h] [rbp-19h]
  int v27; // [rsp+84h] [rbp-15h]
  __int64 v28; // [rsp+88h] [rbp-11h]
  ULONG v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+ECh] [rbp+53h]

  v21[1] = 0;
  memset_thunk_772440563353939046(v21, 0, 0x44uLL);
  v10 = *(_QWORD *)(a1 + 48);
  v11 = 0LL;
  v12 = v10 + a3[1];
  v13 = *(_QWORD *)(a3[4] + v10 + ((a6 - a3[3] - v10) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( v13 >= 0 )
  {
    v15 = 0;
    v16 = v13 + v10 + 2 == 0;
    v14 = v13 + v10 + 2;
    v30 = HIDWORD(v14);
    v17 = (const char *)v14;
    if ( !v16 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v14 = 0LL;
    v15 = (unsigned __int16)v13;
    v30 = 0;
  }
  v17 = "Unknown";
LABEL_5:
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrdload.c",
    548LL,
    "LdrpRedirectDelayloadFailure",
    0,
    "Failed to find export %s!%s (Ordinal:%d) in \"%wZ\"  0x%08lx\n",
    v12,
    v17,
    v15,
    a1 + 88,
    Status);
  if ( !a2 )
  {
    v18 = 0LL;
LABEL_10:
    v19 = 1;
    goto LABEL_11;
  }
  v18 = *(_QWORD *)(a2 + 48);
  if ( (LdrpPolicyBits & 0x10) != 0 || (*(_DWORD *)(a2 + 104) & 1) != 0 )
  {
    goto LABEL_10;
  }
  v19 = 0;
LABEL_11:
  if ( !a4 || !v19 )
  {
    goto LABEL_17;
  }
  memset_thunk_772440563353939046(v21, 0, 0x48uLL);
  v22 = a3;
  v23 = a6;
  v21[0] = 72;
  v24 = v12;
  v28 = v18;
  v29 = RtlNtStatusToDosErrorNoTeb(Status);
  if ( v14 )
  {
    v27 = v30;
    v25 = 1;
    v26 = v14;
  }
  else
  {
    v25 = 0;
    v26 = v15;
  }
  v11 = a4(4LL, v21);
  if ( !v11 )
  {
LABEL_17:
    if ( a5 )
    {
      if ( !v14 )
      {
        v14 = v15;
      }
      return a5(v12, v14);
    }
  }
  return v11;
}
