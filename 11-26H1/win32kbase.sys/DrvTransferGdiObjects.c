/*
 * XREFs of ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     HmgSafeNextObjt
 */

void __fastcall DrvTransferGdiObjects(struct SURFACE **a1, HDEV a2)
{
  __int64 v4; // rcx
  _ERESOURCE **v5; // r14
  unsigned int v6; // ecx
  __int64 *v7; // rcx
  unsigned int v8; // edi
  unsigned int i; // ecx
  unsigned int v10; // eax
  unsigned int j; // ecx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  _ERESOURCE *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v16; // [rsp+60h] [rbp+30h] BYREF
  struct SURFACE **v17; // [rsp+68h] [rbp+38h] BYREF
  HDEV v18; // [rsp+78h] [rbp+48h] BYREF

  WdLogSingleEntry3(4LL, (__int64)a1, (__int64)a2, 15LL);
  WdLogGlobalForLineNumber = 23018;
  v17 = a1;
  v18 = a2;
  v5 = *(_ERESOURCE ***)(W32GetSessionState(v4) + 88);
  SEMOBJ<20>::SEMOBJ<20>(v15, v5);
  v6 = 0;
  v16 = 0LL;
  while ( 1 )
  {
    v8 = HmgSafeNextObjt(v6, 1, &v16);
    if ( !v8 )
    {
      break;
    }
    v7 = v16;
    if ( (HDEV)v16[6] == a2 )
    {
      v16[6] = (__int64)a1;
      *((_DWORD *)v7 + 9) &= ~0x2000u;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v17, v5);
      PDEVOBJ::vUnreferencePdev(&v18, (struct Gre::Base::SESSION_GLOBALS *)v5);
    }
    v6 = v8;
  }
  v16 = 0LL;
  for ( i = 0; ; i = v10 )
  {
    v10 = HmgSafeNextObjt(i, 5, &v16);
    if ( !v10 )
    {
      break;
    }
    if ( (HDEV)v16[6] == a2 )
    {
      v16[6] = (__int64)a1;
    }
  }
  v16 = 0LL;
  for ( j = 0; ; j = v12 )
  {
    v12 = HmgSafeNextObjt(j, 28, &v16);
    if ( !v12 )
    {
      break;
    }
    if ( (HDEV)v16[5] == a2 )
    {
      v16[5] = (__int64)a1;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v17, v5);
      PDEVOBJ::vUnreferencePdev(&v18, (struct Gre::Base::SESSION_GLOBALS *)v5);
    }
  }
  vTransferWndObjs(a1[318], a2, (HDEV)a1);
  SEMOBJ<20>::vUnlock(v15, v13, v14);
}
