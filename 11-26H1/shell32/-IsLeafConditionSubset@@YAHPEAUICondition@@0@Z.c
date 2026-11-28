/*
 * XREFs of ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z @ 0x18014CAC4
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180546DF8 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsLeafConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v5; // r14d
  struct IConditionVtbl *v6; // rax
  struct IConditionVtbl *v7; // rax
  HRESULT (__stdcall *QueryInterface)(ICondition *, const IID *const, void **); // rax
  int v9; // edi
  struct IConditionVtbl *v10; // rax
  HRESULT (__stdcall *v11)(ICondition *, const IID *const, void **); // rax
  int v12; // ebx
  PCWSTR v13; // rax
  const WCHAR *v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rdi
  const WCHAR *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h] BYREF
  int v21; // [rsp+40h] [rbp-49h] BYREF
  int v22; // [rsp+44h] [rbp-45h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-39h] BYREF
  PROPVARIANT propvarIn; // [rsp+68h] [rbp-21h] BYREF
  __int128 Buf1; // [rsp+80h] [rbp-9h] BYREF
  int v27; // [rsp+90h] [rbp+7h]
  __int128 Buf2; // [rsp+98h] [rbp+Fh] BYREF
  int v29; // [rsp+A8h] [rbp+1Fh]

  lpVtbl = a1->lpVtbl;
  v23 = 0;
  v5 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v23) >= 0 )
  {
    v6 = a2->lpVtbl;
    v22 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))v6->GetConditionType)(a2, &v22) >= 0 && v23 == v22 )
    {
      v21 = 0;
      v27 = 0;
      v7 = a1->lpVtbl;
      v19 = 0LL;
      memset(&propvarIn, 0, sizeof(propvarIn));
      QueryInterface = v7->QueryInterface;
      Buf1 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))QueryInterface)(
             a1,
             &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
             &v19);
      if ( v9 < 0 )
      {
        v21 = 0;
        Buf1 = 0LL;
        v27 = 0;
        memset(&propvarIn, 0, sizeof(propvarIn));
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *, PROPVARIANT *))(*(_QWORD *)v19 + 128LL))(
               v19,
               &Buf1,
               &v21,
               &propvarIn);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      if ( v9 >= 0 )
      {
        LODWORD(v19) = 0;
        v29 = 0;
        v10 = a2->lpVtbl;
        v20 = 0LL;
        memset(&pvar, 0, sizeof(pvar));
        v11 = v10->QueryInterface;
        Buf2 = 0LL;
        if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))v11)(
               a2,
               &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
               &v20) < 0 )
        {
          LODWORD(v19) = 0;
          Buf2 = 0LL;
          v29 = 0;
          memset(&pvar, 0, sizeof(pvar));
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, PROPVARIANT *))(*(_QWORD *)v20 + 128LL))(
                  v20,
                  &Buf2,
                  &v19,
                  &pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          if ( v12 >= 0 )
          {
            if ( v27 == v29 && !memcmp_0(&Buf1, &Buf2, 0x10uLL) && v21 == (_DWORD)v19 && propvarIn.vt == pvar.vt )
            {
              if ( propvarIn.vt == 8 || propvarIn.vt == 31 )
              {
                v13 = PropVariantToStringWithDefault(&propvarIn, 0LL);
                v14 = v13;
                if ( v13 )
                {
                  v15 = -1LL;
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( v13[v16] );
                  v17 = PropVariantToStringWithDefault(&pvar, 0LL);
                  if ( v17 )
                  {
                    do
                      ++v15;
                    while ( v17[v15] );
                    if ( (int)v15 < (int)v16 )
                      LODWORD(v16) = v15;
                    if ( !StrCmpNIW(v17, v14, v16) )
                      v5 = 1;
                  }
                }
              }
              else if ( !PropVariantCompareEx(&propvarIn, &pvar, PVCU_DEFAULT, 1) )
              {
                v5 = 1;
              }
            }
            PropVariantClear(&pvar);
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  return v5;
}
