/*
 * XREFs of ?ResultFromCaughtException_WinRt@details@wil@@YAJPEA_W_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_WinRt(
        wil::details *this,
        wchar_t *a2,
        __int64 a3,
        bool *a4)
{
  _BYTE *v4; // rbp
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r9
  _BYTE *v8; // rbp
  unsigned __int64 v9; // r8
  int v10; // eax
  _BYTE *v11; // rbp
  __int64 v12; // rbx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  _BYTE *v18; // rdx
  _BYTE v19[32]; // [rsp+0h] [rbp-68h] BYREF
  const wil::ResultException *v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h] BYREF
  const std::bad_alloc *v22; // [rsp+30h] [rbp-38h] BYREF
  const wil::ResultException *v23; // [rsp+38h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF
  const std::bad_alloc *v25; // [rsp+48h] [rbp-20h] BYREF
  std::exception *v26; // [rsp+50h] [rbp-18h] BYREF
  const struct std::exception *v27; // [rsp+70h] [rbp+8h]
  const struct std::exception *v28; // [rsp+70h] [rbp+8h]
  const struct std::exception *v29; // [rsp+70h] [rbp+8h]
  wchar_t *v30; // [rsp+78h] [rbp+10h]
  wchar_t *v31; // [rsp+78h] [rbp+10h]
  wchar_t *v32; // [rsp+78h] [rbp+10h]
  _BYTE *v33; // [rsp+80h] [rbp+18h]
  _BYTE *v34; // [rsp+80h] [rbp+18h]

  if ( wil::g_pfnResultFromCaughtException )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v20 )
    {
      v16 = v19;
      v4 = v16;
      v5 = *((_QWORD *)v16 + 4);
      if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
      {
        return;
      }
      wil::details::MaybeGetExceptionString(
        (wil::details *)v5,
        *((const struct wil::ResultException **)v4 + 14),
        *((wchar_t **)v4 + 15),
        v6);
      *((_DWORD *)v4 + 34) = *(_DWORD *)(v5 + 32);
      return;
    }
    catch ( Platform::Exception *v21 )
    {
      *v33 = 1;
      __abi_translateCurrentException(0);
    }
    catch ( const std::bad_alloc *v22 )
    {
      wil::details::MaybeGetExceptionString(v22, v27, v30, v7);
      return;
    }
    catch ( ... )
    {
      v17 = v19;
      v8 = v17;
      v10 = wil::details::RecognizeCaughtExceptionFromCallback(
              *((wil::details **)v17 + 14),
              *((wchar_t **)v17 + 15),
              v9);
      *((_DWORD *)v8 + 34) = v10;
      if ( v10 < 0 )
      {
        return;
      }
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v23 )
  {
    v18 = v19;
    v11 = v18;
    v12 = *((_QWORD *)v18 + 7);
    if ( (*(_BYTE *)(v12 + 28) & 8) != 0 )
    {
      return;
    }
    wil::details::MaybeGetExceptionString(
      (wil::details *)v12,
      *((const struct wil::ResultException **)v11 + 14),
      *((wchar_t **)v11 + 15),
      v13);
    *((_DWORD *)v11 + 34) = *(_DWORD *)(v12 + 32);
    return;
  }
  catch ( Platform::Exception *v24 )
  {
    *v34 = 1;
    __abi_translateCurrentException(0);
  }
  catch ( const std::bad_alloc *v25 )
  {
    wil::details::MaybeGetExceptionString(v25, v28, v31, v14);
    return;
  }
  catch ( std::exception *v26 )
  {
    wil::details::MaybeGetExceptionString(v26, v29, v32, v15);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
