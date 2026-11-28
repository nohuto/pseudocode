/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008B8EC
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x18008AE74 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 * Callees:
 *     ?GetUASettings@@YAXXZ @ 0x18008AF58 (-GetUASettings@@YAXXZ.c)
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B630 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008CA3C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x180516620 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  int v3; // edi
  __int64 v4; // rbx
  int UALogger; // eax
  int v6; // ecx
  __int64 v7; // rbx
  int *v8; // rdx
  int v10; // [rsp+20h] [rbp-18h] BYREF

  GetUASettings();
  MutexW = CreateMutexW(0LL, 0, L"_SHuassist.mtx");
  *((_QWORD *)this + 3) = MutexW;
  if ( MutexW )
  {
    v3 = 0;
    v4 = 0LL;
    while ( v3 >= 0 )
    {
      UALogger = GetUALogger(
                   v4,
                   (const struct _GUID *)*(&g_rgUALogInfo + 4 * (unsigned int)v4),
                   (struct CUADBLog **)&(&g_uempDbLog)[v4]);
      v4 = (unsigned int)(v4 + 1);
      v3 = UALogger;
      if ( (unsigned int)v4 >= 9 )
      {
        if ( UALogger >= 0 && !byte_1807235D8 )
        {
          v10 = 0;
          v7 = 0LL;
          do
          {
            if ( (_DWORD)v7 != 2 )
            {
              v8 = &v10;
              if ( (_DWORD)v7 )
                v8 = 0LL;
              CUADBLog::GarbageCollect((CUADBLog *)(&g_uempDbLog)[v7], v8);
            }
            v7 = (unsigned int)(v7 + 1);
          }
          while ( (unsigned int)v7 < 9 );
          if ( v10 )
            _AdvanceAssociatedLogSession(v6);
        }
        break;
      }
    }
  }
  else
  {
    v3 = -2147467259;
  }
  GetTickCount();
  return (unsigned int)v3;
}
