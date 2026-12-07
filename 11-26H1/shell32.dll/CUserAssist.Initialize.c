/*
 * XREFs of ?Initialize@CUserAssist@@AEAAJXZ
 * Callers:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z
 * Callees:
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 *     ?GetUASettings@@YAXXZ
 */

__int64 __fastcall CUserAssist::Initialize(CUserAssist *this)
{
  HANDLE MutexW; // rax
  int v3; // edi
  __int64 v4; // rbx
  int UALogger; // eax
  __int64 v6; // rbx
  int *v7; // rdx
  int v9; // [rsp+20h] [rbp-18h] BYREF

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
          v9 = 0;
          v6 = 0LL;
          do
          {
            if ( (_DWORD)v6 != 2 )
            {
              v7 = &v9;
              if ( (_DWORD)v6 )
              {
                v7 = 0LL;
              }
              CUADBLog::GarbageCollect((CUADBLog *)(&g_uempDbLog)[v6], v7);
            }
            v6 = (unsigned int)(v6 + 1);
          }
          while ( (unsigned int)v6 < 9 );
          if ( v9 )
          {
            _AdvanceAssociatedLogSession();
          }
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
