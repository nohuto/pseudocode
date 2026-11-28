/*
 * XREFs of ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180352BE0
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801487F0 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x180149558 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 *     ??0CVolume@@QEAA@XZ @ 0x180149870 (--0CVolume@@QEAA@XZ.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x180149A6C (--_GCVolume@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromGUIDOnly(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  int inserted; // edi
  CVolume *v6; // rax
  CVolume *v7; // rbx
  PWSTR v8; // rax

  *a3 = 0LL;
  inserted = -2147024882;
  v6 = (CVolume *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
  if ( v6 )
    v7 = CVolume::CVolume(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)v7 = 1;
    v8 = StrDupW(pszSrch);
    *((_QWORD *)v7 + 1) = v8;
    if ( v8 && (inserted = CMtPtLocal::_InsertVolume(v7), inserted >= 0) )
      *a3 = v7;
    else
      CVolume::`scalar deleting destructor'(v7);
  }
  return (unsigned int)inserted;
}
