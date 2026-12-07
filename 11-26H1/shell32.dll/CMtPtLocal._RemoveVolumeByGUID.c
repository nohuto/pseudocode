/*
 * XREFs of ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ
 *     DPA_DeletePtr
 */

void __fastcall CMtPtLocal::_RemoveVolumeByGUID(LPCWSTR lpString2)
{
  int *v2; // rdx
  int v3; // edi
  int i; // ebx
  __int64 v5; // rax
  LPCWSTR *v6; // rsi
  __int64 v7; // rax

  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v2 )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = 0; i < v3; ++i )
  {
    v5 = *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    if ( v5 )
    {
      if ( i >= 0 && i < *(_DWORD *)v5 )
      {
        v6 = *(LPCWSTR **)(*(_QWORD *)(v5 + 8) + 8LL * i);
        if ( v6 )
        {
          if ( !lstrcmpiW(v6[1], lpString2) )
          {
            v7 = Global_WindowsStorage_Untyped_MountPoint();
            DPA_DeletePtr(*(HDPA *)(v7 + 224), i);
            CVolume::Release((CVolume *)v6);
            return;
          }
        }
      }
    }
  }
}
