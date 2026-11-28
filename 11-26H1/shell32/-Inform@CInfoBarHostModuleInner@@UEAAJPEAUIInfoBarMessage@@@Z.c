/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803AC490
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803AC938 (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IInfoBarMessage *, __int128 *, int *); // rax
  int ElementFromResource; // ebx
  _DWORD *Children; // rax
  _QWORD *v8; // r10
  __int64 v9; // r11
  int v10; // r9d
  int v11; // edi
  unsigned int v12; // r8d
  _QWORD *v13; // rcx
  bool v14; // al
  int v15; // r11d
  int v16; // ecx
  struct DirectUI::Element *v17; // rsi
  struct DirectUI::Element *v18; // rdi
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v22; // [rsp+28h] [rbp-21h]
  __int64 v23; // [rsp+30h] [rbp-19h]
  DirectUI::Value *v24; // [rsp+50h] [rbp+7h] BYREF
  CInfoBar *v25[2]; // [rsp+58h] [rbp+Fh] BYREF
  int v26; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v27; // [rsp+70h] [rbp+27h] BYREF

  v2 = *(_QWORD *)a2;
  v26 = 0;
  v5 = *(__int64 (__fastcall **)(struct IInfoBarMessage *, __int128 *, int *))(v2 + 24);
  v27 = 0LL;
  ElementFromResource = v5(a2, &v27, &v26);
  if ( ElementFromResource >= 0 )
  {
    if ( v26 )
      goto LABEL_13;
    v24 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 224, &v24);
    if ( !Children )
      goto LABEL_13;
    v8 = Children + 2;
    v9 = 0LL;
    v10 = *Children & 0x10000000;
    v11 = 1;
    v12 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v9 >= v12 )
        break;
      if ( v10 )
        v13 = (_QWORD *)*v8;
      else
        v13 = v8;
      *(_OWORD *)v25 = *(_OWORD *)(v13[v9] + 200LL);
      v14 = _(v25, &v27);
      v16 = 0;
      if ( !v14 )
        v16 = v11;
      v9 = (unsigned int)(v15 + 1);
      v11 = v16;
    }
    while ( v16 );
    DirectUI::Value::Release(v24);
    if ( v11 )
    {
LABEL_13:
      v17 = (CInfoBarHostModuleInner *)((char *)this - 224);
      v25[0] = 0LL;
      ElementFromResource = DUI_CreateElementFromResource((__int64)g_hinst, 50LL, L"InfoBar", 0LL, v17, v22, v23, v25);
      if ( ElementFromResource >= 0 )
      {
        v18 = v25[0];
        ElementFromResource = CInfoBar::SetInfoBarMessage(v25[0], a2);
        if ( ElementFromResource >= 0 )
        {
          DirectUI::Element::Add(v17, v18);
          v19 = StrToID(L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent(v18, v19);
          DirectUI::Element::RemoveLocalValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)ElementFromResource;
}
