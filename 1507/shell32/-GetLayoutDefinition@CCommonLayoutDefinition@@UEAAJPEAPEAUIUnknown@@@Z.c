/*
 * XREFs of ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800621F0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180062760 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1800627F8 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180062860 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition::GetLayoutDefinition(CCommonLayoutDefinition *this, struct IUnknown **a2)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  unsigned int v6; // edx
  HRESULT UIFileFromResources; // edi
  BYTE *v8; // rsi
  __int64 v9; // rax
  IStream *v10; // r14
  LPVOID v11; // rax
  void *v12; // rbx
  BYTE *pInit; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = dword_180639E90;
  v6 = 3;
  while ( *v5 != *((_DWORD *)this + 5) )
  {
    v4 = (unsigned int)(v4 + 1);
    v5 += 3;
    if ( (unsigned int)v4 >= 0x15 )
      goto LABEL_6;
  }
  v6 = dword_180639E90[3 * v4 + 1];
LABEL_6:
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v6, (unsigned __int16 **)&pInit);
  if ( UIFileFromResources >= 0 )
  {
    v8 = pInit;
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&pInit[2 * v9] );
    v10 = SHCreateMemStream(pInit, 2 * (int)v9 + 2);
    if ( v10 )
    {
      v11 = DirectUI::HAllocAndZero((DirectUI *)0x20);
      if ( v11 )
        v12 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v11, *((unsigned int *)this + 5), v10);
      else
        v12 = 0LL;
      if ( v12 )
      {
        UIFileFromResources = QISearch(
                                v12,
                                &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)a2);
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v12);
      }
      else
      {
        UIFileFromResources = -2147024882;
      }
      ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      UIFileFromResources = -2147024882;
    }
    LocalFree(v8);
  }
  return (unsigned int)UIFileFromResources;
}
