/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013AA90
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18041CA20 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D470 (-QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D480 (-QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D490 (-QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4A0 (-QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4B0 (-QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4C0 (-QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4D0 (-QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4E0 (-QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D4F0 (-QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D500 (-QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D520 (-QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041D540 (-QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, IID *riid, void **ppv)
{
  __int64 v6; // r9
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // rax

  LODWORD(v6) = QISearch(this, &stru_1805ED2D0, riid, ppv);
  if ( (_DWORD)v6 == -2147467262 )
  {
    v7 = QISearch(this, &stru_1805EEEB0, riid, ppv);
    v6 = (unsigned int)v7;
    if ( v7 < 0 )
    {
      v11 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&riid->Data1 )
        v11 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)riid->Data4;
      if ( !v11 )
      {
        *ppv = this;
        (*(void (__fastcall **)(CCDBurnFolder *, __int64, __int64, __int64))(*(_QWORD *)this + 8LL))(this, v8, v9, v6);
        LODWORD(v6) = 0;
      }
    }
  }
  return (unsigned int)v6;
}
