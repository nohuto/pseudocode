/*
 * XREFs of CallCopyHooks @ 0x1801863B8
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x180186360 (SHELL32_CallFileCopyHooks.c)
 *     CallFileCopyHook @ 0x1802E6AA0 (CallFileCopyHook.c)
 * Callees:
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     CreateCopyHooks @ 0x1801866C4 (CreateCopyHooks.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CallCopyHooks(
        volatile signed __int64 *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        const WCHAR *pwszSrc,
        int a7,
        const WCHAR *a8,
        int a9)
{
  struct _DPA *CopyHooks; // rax
  struct _DPA *v11; // rbx
  int v13; // r14d
  unsigned int i; // edi
  PVOID Ptr; // rax
  unsigned int v16; // ebx
  int v17; // edi
  int v18; // r14d
  int (__fastcall ***v19)(PVOID, GUID *, __int64 *); // rbx
  int (__fastcall *v20)(PVOID, GUID *, __int64 *); // rax
  CHAR *v21; // rbx
  CHAR *v22; // r14
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  int v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v30[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    CopyHooks = (struct _DPA *)CreateCopyHooks(a2);
    v11 = CopyHooks;
    if ( !CopyHooks )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)CopyHooks, 0LL) )
    {
      v13 = *(_DWORD *)CopyHooks;
      for ( i = 0; (int)i < v13; ++i )
      {
        Ptr = DPA_GetPtr(v11, i);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      DPA_Destroy(v11);
    }
  }
  v16 = 6;
  v27 = 6;
  v17 = **(_DWORD **)a1;
  v18 = a7;
  while ( 1 )
  {
    --v17;
    if ( v16 != 6 || v17 < 0 )
      break;
    v19 = (int (__fastcall ***)(PVOID, GUID *, __int64 *))DPA_GetPtr(*(HDPA *)a1, v17);
    v28 = 0LL;
    v20 = **v19;
    v28 = 0LL;
    if ( v20(v19, &GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, &v28) < 0 )
    {
      v25 = 0LL;
      if ( (**v19)(v19, &GUID_000214fc_0000_0000_c000_000000000046, &v25) < 0 )
      {
        v26 = 0LL;
        if ( (**v19)(v19, &GUID_000214ef_0000_0000_c000_000000000046, &v26) >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          if ( pwszSrc )
          {
            SHUnicodeToAnsi(pwszSrc, pszDst, 260);
            v21 = pszDst;
          }
          if ( a8 )
          {
            SHUnicodeToAnsi(a8, v30, 260);
            v22 = v30;
          }
          v27 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v26 + 24LL))(
                  v26,
                  a3,
                  a4,
                  a5,
                  v21,
                  a7,
                  v22,
                  a9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          v18 = a7;
        }
      }
      else
      {
        v27 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v25 + 24LL))(
                v25,
                a3,
                a4,
                a5,
                pwszSrc,
                v18,
                a8,
                a9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v28 + 24LL))(
        v28,
        a3,
        a4,
        a5,
        pwszSrc,
        v18,
        a8,
        a9,
        &v27);
    }
    v16 = v27;
    if ( v27 != 6 )
    {
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      return v16;
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      v16 = v27;
    }
  }
  return v16;
}
