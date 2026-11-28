/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803E16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800F1098 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803E1A84 (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  struct DirectUI::DUIXmlParser *v4; // rcx
  int ElementFromResource; // ebx
  int v6; // esi
  _DWORD *Children; // rax
  int v8; // r15d
  _QWORD *v9; // r14
  __int64 v10; // rbp
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  struct DirectUI::Element *v13; // rdi
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v18; // [rsp+28h] [rbp-A0h]
  DirectUI::Value *v19; // [rsp+50h] [rbp-78h] BYREF
  int v20; // [rsp+58h] [rbp-70h] BYREF
  __int128 Buf1; // [rsp+60h] [rbp-68h] BYREF
  _BYTE Buf2[16]; // [rsp+70h] [rbp-58h] BYREF

  ElementFromResource = (*(__int64 (__fastcall **)(struct IInfoBarMessage *, _BYTE *, int *))(*(_QWORD *)a2 + 24LL))(
                          a2,
                          Buf2,
                          &v20);
  if ( ElementFromResource >= 0 )
  {
    v6 = 1;
    if ( v20 )
      goto LABEL_11;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 216, &v19);
    if ( !Children )
      goto LABEL_11;
    v8 = *Children;
    v9 = Children + 2;
    v10 = 0LL;
    v11 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v10 >= v11 )
        break;
      v12 = (v8 & 0x10000000) != 0 ? (_QWORD *)*v9 : v9;
      Buf1 = *(_OWORD *)(v12[v10] + 192LL);
      v10 = (unsigned int)(v10 + 1);
      v6 &= -(memcmp_0(&Buf1, Buf2, 0x10uLL) != 0);
    }
    while ( v6 );
    DirectUI::Value::Release(v19);
    if ( v6 )
    {
LABEL_11:
      ElementFromResource = DUI_CreateElementFromResource(
                              v4,
                              0x32u,
                              L"InfoBar",
                              0LL,
                              (CInfoBarHostModuleInner *)((char *)this - 216),
                              v18,
                              (struct DirectUI::Element **)&Buf1);
      if ( ElementFromResource >= 0 )
      {
        v13 = (struct DirectUI::Element *)Buf1;
        ElementFromResource = CInfoBar::SetInfoBarMessage((CInfoBar *)Buf1, a2);
        if ( ElementFromResource >= 0 )
        {
          DirectUI::Element::Add((CInfoBarHostModuleInner *)((char *)this - 216), v13);
          v15 = StrToID(L"InfoBarRoot", v14);
          Descendent = DirectUI::Element::FindDescendent(v13, v15);
          DirectUI::Element::RemoveLocalValue(Descendent, DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)ElementFromResource;
}
