/*
 * XREFs of ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?lGetDefaultWorldHeight@@YAJAEAVXDCOBJ@@@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     FinishStockFontInit
 *     GreMarkDeletableFont
 *     NtGdiQueryFontAssocInfo
 * Callees:
 *     <none>
 */

LFONTOBJ *__fastcall LFONTOBJ::LFONTOBJ(LFONTOBJ *this, struct HLFONT__ *a2, _QWORD *HDEV)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  int v13; // ebx
  __int64 v14; // r8
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // rdx

  v6 = Gre::Base::Globals(this);
  LOBYTE(v7) = 10;
  v8 = (__int64)v6;
  v9 = HmgShareLock((__int64)v6, (__int64)a2, v7, 1LL);
  v10 = (v9 + 24) & -(__int64)(v9 != 0);
  *(_QWORD *)this = v10;
  v11 = (v10 - 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v10 >> 64);
  *((_QWORD *)this + 1) = v11;
  if ( v10 )
  {
    if ( (*(_BYTE *)(((v9 + 24) & -(__int64)(v9 != 0)) + 4) & 1) != 0 )
    {
      v13 = *(_DWORD *)(((v10 - 24) & ((unsigned __int128)-(__int128)((v9 + 24) & (unsigned __int64)-(__int64)(v9 != 0)) >> 64))
                      + 0x18);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v8, v11);
      *((_QWORD *)this + 1) = 0LL;
      if ( HDEV || (HDEV = (_QWORD *)UserGetHDEV()) != 0LL )
      {
        v15 = v13 - 4;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
            {
LABEL_11:
              *(_QWORD *)this = (*((_QWORD *)this + 1) + 24LL) & -(__int64)(*((_QWORD *)this + 1) != 0LL);
              return this;
            }
            v17 = HDEV[181];
          }
          else
          {
            v17 = HDEV[180];
          }
        }
        else
        {
          v17 = HDEV[179];
        }
        if ( v17 )
        {
          LOBYTE(v14) = 10;
          *((_QWORD *)this + 1) = HmgShareLock(v8, v17, v14, 1LL);
        }
        goto LABEL_11;
      }
    }
  }
  return this;
}
