/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z @ 0x1802BD380
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x180192D94 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall wil::details::ResultFromCaughtExceptionInternal(int *a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  int *result; // rax
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  const wil::ResultException *v13; // rbx
  __int64 *v14; // rbp
  int v15; // eax
  const wil::ResultException *v16; // rbx
  __int64 *v17; // rdx
  __int64 v18; // [rsp+0h] [rbp-78h] BYREF
  int v19; // [rsp+20h] [rbp-58h]
  const wil::ResultException *v20; // [rsp+28h] [rbp-50h] BYREF
  const std::bad_alloc *v21; // [rsp+30h] [rbp-48h] BYREF
  const wil::ResultException *v22; // [rsp+38h] [rbp-40h] BYREF
  const std::bad_alloc *v23; // [rsp+40h] [rbp-38h] BYREF
  std::exception *v24; // [rsp+48h] [rbp-30h] BYREF
  int *v25; // [rsp+80h] [rbp+8h]
  int *v26; // [rsp+80h] [rbp+8h]
  int *v27; // [rsp+80h] [rbp+8h]
  int *v28; // [rsp+80h] [rbp+8h]
  _DWORD *v29; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+88h] [rbp+10h]
  const struct wil::ResultException *v31; // [rsp+88h] [rbp+10h]
  const struct std::exception *v32; // [rsp+88h] [rbp+10h]
  __int64 v33; // [rsp+88h] [rbp+10h]
  const struct wil::ResultException *v34; // [rsp+88h] [rbp+10h]
  const struct std::exception *v35; // [rsp+88h] [rbp+10h]
  const struct std::exception *v36; // [rsp+88h] [rbp+10h]
  unsigned __int16 *v37; // [rsp+90h] [rbp+18h]
  unsigned __int16 *v38; // [rsp+90h] [rbp+18h]
  unsigned __int16 *v39; // [rsp+90h] [rbp+18h]
  unsigned __int16 *v40; // [rsp+90h] [rbp+18h]
  unsigned __int16 *v41; // [rsp+90h] [rbp+18h]
  __int64 v42; // [rsp+98h] [rbp+20h]
  _BYTE *v43; // [rsp+98h] [rbp+20h]
  _BYTE *v44; // [rsp+98h] [rbp+20h]

  if ( a2 )
    *a2 = 0;
  *a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    *a1 = v8;
    a1[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    a1[2] = 0;
    return a1;
  }
  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v20 )
    {
      *v43 = 1;
      v13 = v20;
      wil::details::MaybeGetExceptionString(v20, v31, v37);
      LODWORD(v31) = *((_DWORD *)v13 + 8);
      LODWORD(v43) = *((_DWORD *)v13 + 9);
      v19 = (unsigned __int8)(*((_BYTE *)v13 + 28) & 8) >> 3;
      result = v25;
      *v25 = (int)v31;
      v25[1] = (int)v43;
      v25[2] = v19;
      return result;
    }
    catch ( const std::bad_alloc *v21 )
    {
      wil::details::MaybeGetExceptionString(v21, v32, v38);
      LODWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      result = v26;
      *v26 = -2147024882;
      goto LABEL_10;
    }
    catch ( ... )
    {
      v17 = &v18;
      v14 = v17;
      v15 = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)v17[17], (unsigned __int16 *)v17[18]);
      *((_DWORD *)v14 + 34) = v15;
      if ( v15 < 0 )
      {
        *((_DWORD *)v14 + 38) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v15);
        result = v27;
        *v27 = v30;
        v10 = v42;
        goto LABEL_11;
      }
      goto LABEL_12;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v22 )
  {
    *v44 = 1;
    v16 = v22;
    wil::details::MaybeGetExceptionString(v22, v34, v39);
    LODWORD(v34) = *((_DWORD *)v16 + 8);
    LODWORD(v44) = *((_DWORD *)v16 + 9);
    v19 = (unsigned __int8)(*((_BYTE *)v16 + 28) & 8) >> 3;
    result = v25;
    *v25 = (int)v34;
    v25[1] = (int)v44;
    v25[2] = v19;
    return result;
  }
  catch ( const std::bad_alloc *v23 )
  {
    wil::details::MaybeGetExceptionString(v23, v35, v40);
    LODWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    result = v26;
    *v26 = -2147024882;
    goto LABEL_10;
  }
  catch ( std::exception *v24 )
  {
    wil::details::MaybeGetExceptionString(v24, v36, v41);
    LODWORD(v33) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    result = v28;
    *v28 = -2147024322;
LABEL_10:
    v10 = v33;
LABEL_11:
    result[1] = v10;
    result[2] = 0;
    return result;
  }
  catch ( ... )
  {
LABEL_12:
    *v29 = 0;
    v11 = wil::details::HrToNtStatus(0LL);
    *(_DWORD *)(v12 + 4) = v11;
    *(_DWORD *)(v12 + 8) = 0;
    return (int *)v12;
  }
  return result;
}
