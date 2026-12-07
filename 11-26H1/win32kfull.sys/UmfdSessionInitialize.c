/*
 * XREFs of ?UmfdSessionInitialize@@YAJXZ
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     ?AllocateSessionGlobalsArea@Umfd@Gre@@YA_NXZ
 *     ?Create@?$CSortedVector@_K_K@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?GrepEnableFontDriver@@YA_NP6A_JXZK@Z
 *     ?SessionInitialize@UmfdHostLifeTimeManager@@CA_NXZ
 *     ?UmfdCallSessionInitialize@@YAJXZ
 *     ?Uninitialize@UmfdAllocation@@SAXXZ
 */

__int64 __fastcall UmfdSessionInitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  Gre::Umfd *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct NSInstrumentation::CPointerHashTable **v14; // rbx
  struct NSInstrumentation::CPointerHashTable *v15; // rax
  struct NSInstrumentation::CPointerHashTable *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( !Gre::Umfd::AllocateSessionGlobalsArea(v4, v3) )
  {
    return 3221225473LL;
  }
  GreInitializePushLock(v2 + 24232);
  GreInitializePushLock(v2 + 24128);
  v5 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Create();
  *(_QWORD *)(v2 + 24160) = v5;
  if ( !v5 )
  {
    return 3221225473LL;
  }
  if ( !GrepEnableFontDriver(UmfdEnableDriver, 5u) )
  {
    return 3221225473LL;
  }
  if ( !UmfdHostLifeTimeManager::SessionInitialize(v7, v6) )
  {
    return 3221225473LL;
  }
  v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
  v11 = NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::Create();
  *(_QWORD *)(v10 + 24280) = v11;
  if ( !v11 )
  {
    return 3221225473LL;
  }
  v14 = *(struct NSInstrumentation::CPointerHashTable ***)(W32GetSessionState(v13, v12) + 104);
  v15 = NSInstrumentation::CPointerHashTable::Create();
  *v14 = v15;
  if ( !v15 )
  {
    return 3221225473LL;
  }
  v16 = (struct NSInstrumentation::CPointerHashTable *)EngAllocMem(0, 8u, 0x61646647u);
  v14[1] = v16;
  if ( !v16 )
  {
    UmfdAllocation::Uninitialize(v18, v17);
    return 3221225473LL;
  }
  *(_QWORD *)v16 = 0LL;
  if ( (int)UmfdCallSessionInitialize(v18, v17) < 0 )
  {
    return 3221225473LL;
  }
  v22 = *(_QWORD *)(W32GetSessionState(v21, v20) + 104);
  result = 0LL;
  *(_DWORD *)(v22 + 80) = 1;
  return result;
}
