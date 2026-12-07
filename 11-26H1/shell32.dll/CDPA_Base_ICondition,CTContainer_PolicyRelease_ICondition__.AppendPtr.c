/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 * Callers:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z
 * Callees:
 *     DPA_Grow
 *     memmove_0
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // ebx
  unsigned int v6; // edx
  __int64 result; // rax

  v2 = *a1;
  if ( !*a1 )
  {
    goto LABEL_5;
  }
  v4 = *(_DWORD *)v2;
  v5 = 0x7FFFFFFF;
  if ( *(_DWORD *)v2 != 0x7FFFFFFF )
  {
    v5 = *(_DWORD *)v2;
  }
  v6 = v4 + 1;
  if ( v4 + 1 >= v4 && *(int *)(v2 + 24) >= 0 && (v6 <= *(_DWORD *)(v2 + 24) || DPA_Grow((HDPA)v2, v6)) )
  {
    if ( v5 < *(_DWORD *)v2 )
    {
      memmove_0(
        (void *)(*(_QWORD *)(v2 + 8) + 8LL * (v5 + 1)),
        (const void *)(*(_QWORD *)(v2 + 8) + 8LL * v5),
        8LL * (*(_DWORD *)v2 - v5));
    }
    *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL * v5) = a2;
    ++*(_DWORD *)v2;
  }
  else
  {
LABEL_5:
    v5 = -1;
  }
  result = 0LL;
  if ( v5 == -1 )
  {
    return 2147942414LL;
  }
  return result;
}
