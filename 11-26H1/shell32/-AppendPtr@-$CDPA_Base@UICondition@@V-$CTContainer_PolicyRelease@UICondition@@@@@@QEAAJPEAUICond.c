/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008E0D0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x18008EA70 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180103F30 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801040E8 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x180105BB4 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180105EB0 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1801AE57C (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1805A61F0 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805A6F18 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805A6FCC (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 * Callees:
 *     DPA_Grow @ 0x1801047A4 (DPA_Grow.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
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
    goto LABEL_5;
  v4 = *(_DWORD *)v2;
  v5 = 0x7FFFFFFF;
  if ( *(_DWORD *)v2 != 0x7FFFFFFF )
    v5 = *(_DWORD *)v2;
  v6 = v4 + 1;
  if ( v4 + 1 >= v4 && *(int *)(v2 + 24) >= 0 && (v6 <= *(_DWORD *)(v2 + 24) || DPA_Grow((HDPA)v2, v6)) )
  {
    if ( v5 < *(_DWORD *)v2 )
      memmove_0(
        (void *)(*(_QWORD *)(v2 + 8) + 8LL * (v5 + 1)),
        (const void *)(*(_QWORD *)(v2 + 8) + 8LL * v5),
        8LL * (*(_DWORD *)v2 - v5));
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
    return 2147942414LL;
  return result;
}
