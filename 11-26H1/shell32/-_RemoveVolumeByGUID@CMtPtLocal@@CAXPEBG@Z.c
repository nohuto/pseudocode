/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x1801AF38C
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800D6260 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1805A50B8 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1801D1600 (-Release@CVolume@@QEAAKXZ.c)
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  int i; // ebx
  __int64 v6; // rax
  LPCWSTR *v7; // rsi
  __int64 v8; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    v6 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
    if ( v6 )
    {
      if ( i >= 0 && i < *(_DWORD *)v6 )
      {
        v3 = i;
        v7 = *(LPCWSTR **)(*(_QWORD *)(v6 + 8) + 8LL * i);
        if ( v7 )
        {
          if ( !lstrcmpiW(v7[1], lpString2) )
          {
            v8 = Global_WindowsStorage_Untyped_MountPoint(v3);
            DPA_DeletePtr(*(HDPA *)(v8 + 224), i);
            CVolume::Release((CVolume *)v7);
            return;
          }
        }
      }
    }
  }
}
