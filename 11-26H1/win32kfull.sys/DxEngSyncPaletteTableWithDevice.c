/*
 * XREFs of ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 * Callers:
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 */

__int64 __fastcall DxEngSyncPaletteTableWithDevice(__int64 a1, struct PALETTE **a2)
{
  unsigned int v3; // edi
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  _BYTE v7[176]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v8; // [rsp+E8h] [rbp+6Fh] BYREF
  struct PALETTE **v9; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+7Fh] BYREF

  v9 = a2;
  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v8, a1);
  if ( a2 )
  {
    if ( v8 )
    {
      SEMOBJ<4>::SEMOBJ<4>(&v10, (__int64)&v9);
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v7, (struct PDEVOBJ *)&v9);
      v5 = Gre::Base::Globals(v4);
      SEMOBJ<13>::SEMOBJ<13>((__int64 *)&v9, v5);
      XEPALOBJ::apalColorSet((XEPALOBJ *)&v8, a2[224]);
      v3 = 1;
      SEMOBJ<13>::vUnlock((__int64 *)&v9);
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v7);
      if ( v10 )
      {
        GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
      }
    }
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v8);
  return v3;
}
