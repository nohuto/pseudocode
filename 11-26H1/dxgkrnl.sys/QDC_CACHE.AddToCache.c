/*
 * XREFs of ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callers:
 *     ?DxgkLogAndUpdateQDCCacheForDatabaseQuery@@YAJIJIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@W4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CompareEntry@QDC_CACHE@@AEAA_NPEAUQDC_CACHE_ENTRY@1@IIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?FreeAllocationsForEntry@QDC_CACHE@@AEAAXPEAUQDC_CACHE_ENTRY@1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall QDC_CACHE::AddToCache(
        QDC_CACHE *this,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *Src,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a7)
{
  int v8; // r15d
  __int64 v9; // rsi
  DXGPROCESS *Current; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  QDC_CACHE *v15; // rcx
  unsigned int v16; // eax
  QDC_CACHE *i; // rbx
  __int64 result; // rax
  unsigned int j; // eax
  PVOID v20; // rax
  SIZE_T v21; // rax
  QDC_CACHE *v22; // rcx
  unsigned int v23; // ebx
  QDC_CACHE *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  _BYTE v27[72]; // [rsp+50h] [rbp-48h] BYREF

  v8 = a3;
  v9 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 447;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent((__int64)this, a2);
    if ( DXGPROCESS::IsRemoteConnection(Current) )
    {
      return 0LL;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (QDC_CACHE *)((char *)this + 8), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
    if ( !a5 )
    {
LABEL_12:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
      return 0LL;
    }
    if ( (_DWORD)v9 == *((_DWORD *)this + 158) )
    {
      v15 = (QDC_CACHE *)((char *)this + 56);
      v16 = 0;
      for ( i = (QDC_CACHE *)((char *)this + 56); ; i = (QDC_CACHE *)((char *)i + 32) )
      {
        if ( v16 >= 0x12 )
        {
          goto LABEL_14;
        }
        if ( *(_BYTE *)i && *((_DWORD *)i + 1) == a4 )
        {
          break;
        }
        ++v16;
      }
      if ( !i )
      {
LABEL_14:
        i = v15;
        for ( j = 0; j < 0x12; ++j )
        {
          if ( !*(_BYTE *)i )
          {
            if ( i )
            {
              goto LABEL_18;
            }
            break;
          }
          i = (QDC_CACHE *)((char *)i + 32);
        }
        WdLogNewEntry5_WdTrace(v15, v12, v14);
        WdLogGlobalForLineNumber = 505;
        v23 = -1073741671;
        goto LABEL_28;
      }
      if ( QDC_CACHE::CompareEntry(v15, i, v14, a5, Src) )
      {
        goto LABEL_12;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 493;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Paths being added is different to valid cached one",
        493LL,
        0LL,
        0LL,
        0LL,
        0LL);
      QDC_CACHE::FreeAllocationsForEntry(v24, i);
LABEL_18:
      if ( *((_DWORD *)i + 2) != a5 )
      {
        QDC_CACHE::FreeAllocationsForEntry(v15, i);
      }
      v20 = (PVOID)*((_QWORD *)i + 2);
      if ( !v20 )
      {
        v21 = 216LL * a5;
        if ( !is_mul_ok(a5, 0xD8uLL) )
        {
          v21 = -1LL;
        }
        v20 = operator new[](v21, 0x43434451u, POOL_FLAG_PAGED);
        *((_QWORD *)i + 2) = v20;
        if ( !v20 )
        {
          QDC_CACHE::FreeAllocationsForEntry(v22, i);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 528;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate path or mode arrays for cache",
            528LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v23 = -1073741801;
          goto LABEL_28;
        }
      }
      memmove(v20, Src, 216LL * a5);
      if ( a7 )
      {
        *((enum DISPLAYCONFIG_TOPOLOGY_ID *)i + 6) = *a7;
      }
      *((_DWORD *)i + 7) = v8;
      *((_DWORD *)i + 2) = a5;
      *(_BYTE *)i = 1;
      *((_DWORD *)i + 1) = a4;
      goto LABEL_12;
    }
    v25 = WdLogNewEntry5_WdTrace(v13, v12, v14);
    v26 = *((unsigned int *)this + 158);
    v23 = -1071774921;
    *(_QWORD *)(v25 + 24) = v26;
    *(_QWORD *)(v25 + 32) = v9;
    WdLogGlobalForLineNumber = 476;
LABEL_28:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
    return v23;
  }
  return result;
}
