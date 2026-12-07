/*
 * XREFs of xxxClientShutdown
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxClientShutdown2@@YAJPEAUtagBWL@@I_K@Z
 *     BuildHwndList
 *     FreeHwndList
 */

__int64 __fastcall xxxClientShutdown(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  struct tagBWL *v4; // rax
  struct tagBWL *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  v2 = 2;
  v4 = BuildHwndList(
         *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 488LL) + 8LL) + 24LL) + 112LL),
         2LL,
         *(_QWORD *)(a1 + 16),
         1LL);
  v5 = v4;
  if ( !v4 )
  {
    return 1LL;
  }
  if ( (a2 & 2) != 0 )
  {
    v2 = xxxClientShutdown2(v4, 17, a2);
  }
  else
  {
    xxxClientShutdown2(v4, 22, a2);
  }
  FreeHwndList(v5, v6, v7, v8);
  return v2;
}
