/*
 * XREFs of ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int *__fastcall wil::details::ResultFromCaughtExceptionInternal(int *a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  int *result; // rax
  int v10; // eax
  __int64 v11; // rdx
  const wil::ResultException *v12; // rbx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r9
  __int64 *v15; // rbp
  unsigned __int64 v16; // r8
  int v17; // eax
  const wil::ResultException *v18; // rbx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r9
  __int64 *v22; // rdx
  __int64 v23; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v24; // [rsp+20h] [rbp-68h] BYREF
  const std::bad_alloc *v25; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v26; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v27; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v28; // [rsp+40h] [rbp-48h] BYREF
  __int64 v29; // [rsp+48h] [rbp-40h]
  int v30; // [rsp+50h] [rbp-38h]
  int *v31; // [rsp+90h] [rbp+8h]
  _DWORD *v32; // [rsp+90h] [rbp+8h]
  const struct wil::ResultException *v33; // [rsp+98h] [rbp+10h]
  const struct std::exception *v34; // [rsp+98h] [rbp+10h]
  const struct wil::ResultException *v35; // [rsp+98h] [rbp+10h]
  const struct std::exception *v36; // [rsp+98h] [rbp+10h]
  const struct std::exception *v37; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v38; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v39; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v40; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v41; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v42; // [rsp+A0h] [rbp+18h]
  _BYTE *v43; // [rsp+A8h] [rbp+20h]
  _BYTE *v44; // [rsp+A8h] [rbp+20h]

  if ( a2 )
  {
    *a2 = 0;
  }
  *a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
    {
      goto LABEL_5;
    }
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
    catch ( const wil::ResultException *v24 )
    {
      *v43 = 1;
      v12 = v24;
      wil::details::MaybeGetExceptionString(v24, v33, v38, v13);
      v29 = *((_QWORD *)v12 + 4);
      v30 = (unsigned __int8)(*((_BYTE *)v12 + 28) & 8) >> 3;
      result = v31;
      *(_QWORD *)v31 = v29;
      v31[2] = v30;
      return result;
    }
    catch ( const std::bad_alloc *v25 )
    {
      wil::details::MaybeGetExceptionString(v25, v34, v39, v14);
      LODWORD(v29) = -2147024882;
      HIDWORD(v29) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      v30 = 0;
      result = v31;
      *(_QWORD *)v31 = v29;
      v31[2] = v30;
      return result;
    }
    catch ( ... )
    {
      v22 = &v23;
      v15 = v22;
      v17 = wil::details::RecognizeCaughtExceptionFromCallback(
              (wil::details *)v22[19],
              (unsigned __int16 *)v22[20],
              v16);
      if ( v17 < 0 )
      {
        *((_DWORD *)v15 + 18) = v17;
        *((_DWORD *)v15 + 19) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v17);
        *((_DWORD *)v15 + 20) = 0;
        result = v31;
        *(_QWORD *)v31 = v29;
        v31[2] = v30;
        return result;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v26 )
  {
    *v44 = 1;
    v18 = v26;
    wil::details::MaybeGetExceptionString(v26, v35, v40, v19);
    v29 = *((_QWORD *)v18 + 4);
    v30 = (unsigned __int8)(*((_BYTE *)v18 + 28) & 8) >> 3;
    result = v31;
    *(_QWORD *)v31 = v29;
    v31[2] = v30;
    return result;
  }
  catch ( const std::bad_alloc *v27 )
  {
    wil::details::MaybeGetExceptionString(v27, v36, v41, v20);
    LODWORD(v29) = -2147024882;
    HIDWORD(v29) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v30 = 0;
    result = v31;
    *(_QWORD *)v31 = v29;
    v31[2] = v30;
    return result;
  }
  catch ( std::exception *v28 )
  {
    wil::details::MaybeGetExceptionString(v28, v37, v42, v21);
    LODWORD(v29) = -2147024322;
    HIDWORD(v29) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v30 = 0;
    result = v31;
    *(_QWORD *)v31 = v29;
    v31[2] = v30;
    return result;
  }
  catch ( ... )
  {
LABEL_10:
    *v32 = 0;
    v10 = wil::details::HrToNtStatus(0LL);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
  return result;
}
