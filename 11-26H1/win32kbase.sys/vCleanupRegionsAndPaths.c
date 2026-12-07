/*
 * XREFs of ?vCleanupRegionsAndPaths@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     bDeleteRegion
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     HmgPentryFromPobj
 *     HmgRemoveObject
 */

void __fastcall vCleanupRegionsAndPaths(int a1)
{
  __int64 v2; // rcx
  __int64 SessionState; // rax
  unsigned int v4; // ecx
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  struct OBJECT *v9; // rax
  struct OBJECT *v10; // rbx
  unsigned int v11; // ebp
  HRGN v12; // [rsp+68h] [rbp+10h] BYREF
  struct OBJECT *v13; // [rsp+70h] [rbp+18h] BYREF

  if ( HmgIsProcessCleanupRequiredByW32Pid(a1) )
  {
    SessionState = W32GetSessionState(v2);
    v12 = 0LL;
    v4 = 0;
    v5 = *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88);
    while ( 1 )
    {
      v11 = HmgNextOwned(v4, a1, (struct HOBJ__ **)&v12, &v13);
      if ( !v11 )
      {
        break;
      }
      if ( (BYTE2(v12) & 0x1F) == 4 )
      {
        v6 = HmgLock((__int64)v5, (unsigned int)v12, 4, 0);
        v7 = v6;
        if ( v6 )
        {
          v8 = HmgPentryFromPobj((__int64)v5, v6);
          if ( v8 )
          {
            *(_QWORD *)(v8 + 16) = 0LL;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v7 + 12));
        }
        bDeleteRegion(v12);
      }
      else if ( (BYTE2(v12) & 0x1F) == 7 )
      {
        v9 = HmgRemoveObject(v5, (unsigned int)v12, 0, 0, 1, 7, 0LL);
        v10 = v9;
        if ( v9 )
        {
          PATH_CORE::vFreeBlocks((char **)v9 + 3);
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v10);
        }
      }
      v4 = v11;
    }
  }
}
