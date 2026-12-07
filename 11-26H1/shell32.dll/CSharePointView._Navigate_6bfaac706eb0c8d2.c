/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJPEBG@Z
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ
 * Callees:
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?GetSharepointUserAgent@@YAJPEAG_K@Z
 *     ?InternalClear@CComVariant@ATL@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this, const unsigned __int16 *a2)
{
  int SharepointUserAgent; // ebx
  __int64 v5; // rdx
  OLECHAR *v7; // rbx
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *); // rdi
  int v10; // edi
  OLECHAR *v11; // [rsp+48h] [rbp-B8h]
  VARIANTARG v12; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !*((_QWORD *)this + 234) )
  {
    SharepointUserAgent = -2147418113;
    v5 = 321LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)SharepointUserAgent);
    return (unsigned int)SharepointUserAgent;
  }
  CSharePointView::_SyncDocEvents(this, 0LL);
  *((_DWORD *)this + 466) = 1;
  memset_0(psz, 0, 0x208uLL);
  SharepointUserAgent = GetSharepointUserAgent(psz, 0x104uLL);
  if ( SharepointUserAgent < 0 )
  {
    v5 = 327LL;
    goto LABEL_3;
  }
  v7 = SysAllocString(psz);
  v12.vt = 0;
  ATL::CComVariant::InternalClear(&v12);
  v12.vt = 8;
  v12.llVal = (LONGLONG)SysAllocString(v7);
  if ( !v12.llVal && v7 )
  {
    v12.vt = 10;
    v12.lVal = -2147024882;
  }
  v8 = *((_QWORD *)this + 234);
  v9 = *(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)v8 + 88LL);
  v11 = SysAllocString(a2);
  v10 = v9(v8, v11, 0LL, 0LL, 0LL, &v12);
  SysFreeString(v11);
  if ( v10 >= 0 )
  {
    SetTimer(*((HWND *)this + 228), 0x2AuLL, 0x7D0u, 0LL);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"shell\\shell32\\shareptview.cpp",
      (const char *)(unsigned int)v10);
  }
  ATL::CComVariant::Clear(&v12);
  SysFreeString(v7);
  return (unsigned int)v10;
}
