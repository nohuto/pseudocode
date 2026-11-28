/*
 * XREFs of ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800BD7BC
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800662C0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x180088D70 (-Release@CTopViewDescription@@UEAAKXZ.c)
 *     ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x180088E68 (-Initialize@CTopViewDescription@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CTopViewDescription_Create(
        const struct _GUID *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **ppv)
{
  char *v10; // rax
  CTopViewDescription *v11; // rbx
  __int128 v12; // xmm0
  unsigned int v13; // edx
  HRESULT v14; // edi

  *ppv = 0LL;
  v10 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x508);
  v11 = (CTopViewDescription *)v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 6) = 1;
    *(_QWORD *)v10 = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
    *((_QWORD *)v10 + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
    *((_QWORD *)v10 + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
    *((_QWORD *)v10 + 4) = 0LL;
    *(struct _GUID *)(v10 + 40) = *a1;
    *(struct _GUID *)(v10 + 56) = *a2;
    v12 = (__int128)*a3;
    *((_DWORD *)v10 + 290) = -1;
    *((_DWORD *)v10 + 289) = -1;
    *(_OWORD *)(v10 + 72) = v12;
    *((_DWORD *)v10 + 311) = -1;
    *((_QWORD *)v10 + 160) = 0LL;
    *((_QWORD *)v10 + 149) = 0LL;
    *((_QWORD *)v10 + 150) = 0LL;
    *((_QWORD *)v10 + 151) = 0LL;
    *((_QWORD *)v10 + 152) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v14 = CTopViewDescription::Initialize(v11, a4);
    if ( v14 >= 0 )
      v14 = QISearch(
              v11,
              &`CTopViewDescription::QueryInterface'::`2'::qit,
              &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
              ppv);
    CTopViewDescription::Release(v11, v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
