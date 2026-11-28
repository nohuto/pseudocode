/*
 * XREFs of ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800ED840
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800EDB70 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::v_DrawContent(
        CMVPEditControl *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  struct IUnknown *v9; // rcx
  HRESULT PropVariant; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  void *v13; // rcx
  UINT format; // r15d
  COLORREF TextColor; // eax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v9 = (struct IUnknown *)*((_QWORD *)this + 47);
  pv = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  PropVariant = IUnknown_GetPropVariant(v9, &pvar);
  if ( PropVariant < 0 )
    goto LABEL_23;
  v12 = *((_QWORD *)this + 11);
  if ( !v12
    || (PropVariant = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v12 + 176LL))(
                        v12,
                        &pvar,
                        *((unsigned int *)this + 35),
                        &pv),
        PropVariant < 0) )
  {
    PropVariant = PropVariantToStringAlloc(&pvar, (PWSTR *)&pv);
  }
  PropVariantClear(&pvar);
  if ( PropVariant < 0 )
  {
LABEL_23:
    v13 = pv;
  }
  else
  {
    v13 = pv;
    if ( *(_WORD *)pv )
    {
LABEL_15:
      format = (*(__int64 (__fastcall **)(CMVPEditControl *, _QWORD, _QWORD, HDC))(*(_QWORD *)this + 112LL))(
                 this,
                 a4,
                 a5,
                 a2);
      rc = *a3;
      if ( ((a4 & 0x10) != 0 || (a4 & 2) != 0) && (a4 & 4) == 0 )
        InflateRect(&rc, -1, 0);
      if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor(a2);
        DUIDrawShadowText(a2, pv, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        DrawTextW(a2, (LPCWSTR)pv, -1, &rc, format);
      }
      if ( a5 )
        *a3 = rc;
      CoTaskMemFree(pv);
      goto LABEL_12;
    }
  }
  if ( (*((_BYTE *)this + 144) & 8) != 0 && *((_QWORD *)this + 11) )
  {
    CoTaskMemFree(v13);
    PropVariant = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 11) + 56LL))(
                    *((_QWORD *)this + 11),
                    &pv);
  }
  if ( PropVariant >= 0 )
    goto LABEL_15;
LABEL_12:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v13,
      &Properties_MVPControl_WindowlessDraw_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)PropVariant;
}
