/*
 * XREFs of ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1805A50B8
 * Callers:
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1805A5450 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805A7BC8 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1801AF38C (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ??0CVolume@@QEAA@XZ @ 0x1801EB874 (--0CVolume@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x1805A3224 (--_GCVolume@@QEAAPEAXI@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1805A4F2C (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1805A61F0 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolume(const struct tagVOLUMEINFO *a1, struct CVolume **a2)
{
  int inserted; // esi
  CVolume *v5; // rax
  CVolume *v6; // rbx
  const WCHAR *v7; // rcx
  PWSTR v8; // rax
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx

  *a2 = 0LL;
  inserted = -2147467259;
  if ( !StrCmpNW(*((PCWSTR *)a1 + 11), L"\\\\?\\Volume", 10) )
  {
    inserted = -2147024882;
    v5 = (CVolume *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      v6 = CVolume::CVolume(v5);
      if ( v6 )
      {
        *((_QWORD *)v6 + 14) = StrDupW(*((PCWSTR *)a1 + 10));
        *((_QWORD *)v6 + 1) = StrDupW(*((PCWSTR *)a1 + 11));
        CVolume::SetLabel((HLOCAL *)v6, *((const unsigned __int16 **)a1 + 12));
        *((_QWORD *)v6 + 15) = StrDupW(*((PCWSTR *)a1 + 13));
        v7 = (const WCHAR *)*((_QWORD *)a1 + 14);
        if ( v7 )
          v8 = StrDupW(v7);
        else
          v8 = 0LL;
        *((_QWORD *)v6 + 16) = v8;
        v9 = (const WCHAR *)*((_QWORD *)a1 + 15);
        if ( v9 )
          *((_QWORD *)v6 + 18) = StrDupW(v9);
        v10 = (const WCHAR *)*((_QWORD *)a1 + 16);
        if ( v10 )
          *((_QWORD *)v6 + 19) = StrDupW(v10);
        v11 = (const WCHAR *)*((_QWORD *)a1 + 17);
        if ( v11 )
          *((_QWORD *)v6 + 20) = StrDupW(v11);
        v12 = (const WCHAR *)*((_QWORD *)a1 + 18);
        if ( v12 )
          *((_QWORD *)v6 + 21) = StrDupW(v12);
        v13 = (const WCHAR *)*((_QWORD *)a1 + 19);
        if ( v13 )
          *((_QWORD *)v6 + 22) = StrDupW(v13);
        if ( !*((_QWORD *)v6 + 14) )
          goto LABEL_24;
        if ( !*((_QWORD *)v6 + 1) )
          goto LABEL_24;
        if ( !*((_QWORD *)v6 + 29) )
          goto LABEL_24;
        if ( !*((_QWORD *)v6 + 15) )
          goto LABEL_24;
        *((_DWORD *)v6 + 7) = *(_DWORD *)a1;
        *((_DWORD *)v6 + 8) = *((_DWORD *)a1 + 1);
        *((_DWORD *)v6 + 9) = *((_DWORD *)a1 + 2);
        *((_DWORD *)v6 + 10) = *((_DWORD *)a1 + 3);
        *((_DWORD *)v6 + 15) = *((_DWORD *)a1 + 8);
        *((_DWORD *)v6 + 16) = *((_DWORD *)a1 + 9);
        *((_DWORD *)v6 + 17) = *((_DWORD *)a1 + 10);
        *((_DWORD *)v6 + 18) = *((_DWORD *)a1 + 11);
        *((_DWORD *)v6 + 11) = *((_DWORD *)a1 + 4);
        *((_DWORD *)v6 + 12) = *((_DWORD *)a1 + 5);
        *((_DWORD *)v6 + 13) = *((_DWORD *)a1 + 6);
        *((_DWORD *)v6 + 14) = *((_DWORD *)a1 + 7);
        *((_DWORD *)v6 + 20) = *((_DWORD *)a1 + 13);
        *((_DWORD *)v6 + 19) = *((_DWORD *)a1 + 12);
        *((_DWORD *)v6 + 21) = *((_DWORD *)a1 + 14);
        inserted = StringCchCopyW((unsigned __int16 *)v6 + 44, 9uLL, (unsigned __int16 *)a1 + 30);
        if ( inserted < 0 )
          goto LABEL_24;
        CMtPtLocal::_RemoveVolumeByGUID(*((LPCWSTR *)v6 + 1));
        inserted = CMtPtLocal::_InsertVolume(v6);
        if ( inserted >= 0 )
          *a2 = v6;
        else
LABEL_24:
          CVolume::`scalar deleting destructor'(v6);
      }
    }
  }
  return (unsigned int)inserted;
}
