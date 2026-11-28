/*
 * XREFs of ?GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z @ 0x1803F6158
 * Callers:
 *     ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1803FE72C (-_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardCompareHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@V?$CSimpleArrayStandardMergeHelper@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@@@@@QEAAJ_K0@Z @ 0x1803FD7AC (-_EnsureCapacity@-$CTSimpleArray@UVOLUME_INFO_CACHE_ENTRY@CVolumeInfoCache@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CVolumeInfoCache::GetMaxComponentLength(CVolumeInfoCache *this, char *a2)
{
  DWORD v3; // ebx
  char v4; // dl
  unsigned __int64 v5; // r8
  char *v6; // rax
  char *v7; // rcx
  int v8; // r11d
  int v9; // r9d
  __int64 v10; // rax
  char *v11; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v14[8]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+58h] [rbp-30h]
  DWORD MaximumComponentLength; // [rsp+68h] [rbp-20h] BYREF

  v3 = 260;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)g_spProcessEvent.Data4, &SRWLock);
  if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
              &qword_180718058,
              8LL) >= 0 )
  {
    v4 = 0;
    v5 = 0LL;
    if ( qword_180718060 )
    {
      v6 = (char *)qword_180718058;
      while ( !v4 )
      {
        v7 = a2;
        do
        {
          v8 = *(unsigned __int16 *)&v7[v6 - a2];
          v9 = *(unsigned __int16 *)v7 - v8;
          if ( v9 )
            break;
          v7 += 2;
        }
        while ( v8 );
        if ( !v9 )
        {
          v3 = *((_DWORD *)v6 + 8);
          v4 = 1;
        }
        ++v5;
        v6 += 36;
        if ( v5 >= qword_180718060 )
        {
          if ( v4 )
            break;
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_12:
      memset_0(v14, 0, 0x20uLL);
      MaximumComponentLength = 0;
      if ( GetVolumeInformationW((LPCWSTR)a2, 0LL, 0, 0LL, &MaximumComponentLength, 0LL, 0LL, 0) )
      {
        v3 = MaximumComponentLength;
        if ( (int)StringCchCopyW((char *)v14, 16LL, a2) >= 0 )
        {
          v10 = qword_180718060;
          if ( qword_180718060 == qword_180718070 )
          {
            if ( (int)CTSimpleArray<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CVolumeInfoCache::VOLUME_INFO_CACHE_ENTRY>>::_EnsureCapacity(
                        &qword_180718058,
                        qword_180718060 + 1) < 0 )
              goto LABEL_19;
            v10 = qword_180718060;
          }
          qword_180718060 = v10 + 1;
          v11 = (char *)qword_180718058 + 36 * v10;
          if ( v11 )
          {
            *(_OWORD *)v11 = *(_OWORD *)v14;
            *((_OWORD *)v11 + 1) = v15;
            *((_DWORD *)v11 + 8) = MaximumComponentLength;
          }
        }
      }
    }
  }
LABEL_19:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
