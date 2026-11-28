/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1805A61F0
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1805A50B8 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1805A5308 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int appended; // edx

  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(
                 (__int64 *)(v3 + 224),
                 (__int64)a1);
    if ( appended >= 0 )
    {
      *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 1) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 46);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
