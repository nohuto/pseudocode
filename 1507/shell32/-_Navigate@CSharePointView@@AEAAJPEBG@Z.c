/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18042D700
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042D860 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x1803D2330 (-InternalClear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18042E7A4 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(HWND *this, const unsigned __int16 *a2)
{
  OLECHAR *v4; // rdi
  OLECHAR *v5; // rbx
  unsigned int v6; // esi
  VARIANTARG pvarg; // [rsp+30h] [rbp-48h] BYREF

  if ( this[234] )
  {
    CSharePointView::_SyncDocEvents((CSharePointView *)this, 0);
    *((_DWORD *)this + 466) = 1;
    pvarg.vt = 0;
    v4 = SysAllocString(L"User-Agent: non-browser; (Windows NT 10.0.10011)\r\n");
    ATL::CComVariant::InternalClear(&pvarg);
    pvarg.vt = 8;
    pvarg.llVal = (LONGLONG)SysAllocString(v4);
    if ( !pvarg.llVal && v4 )
    {
      pvarg.lVal = -2147024882;
      pvarg.vt = 10;
    }
    v5 = SysAllocString(a2);
    v6 = (*(__int64 (__fastcall **)(HWND, OLECHAR *, _QWORD, _QWORD, _QWORD, VARIANTARG *))(*(_QWORD *)this[234] + 88LL))(
           this[234],
           v5,
           0LL,
           0LL,
           0LL,
           &pvarg);
    SysFreeString(v5);
    SetTimer(this[228], 0x2AuLL, 0x7D0u, 0LL);
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    SysFreeString(v4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v6;
}
