/*
 * XREFs of ?RealizePendingRecreateTouchInjectionDevices@@YAHPEAUtagPROCESSINFO@@H@Z
 * Callers:
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 * Callees:
 *     _InitializeTouchInjectionWorker
 */

__int64 __fastcall RealizePendingRecreateTouchInjectionDevices(struct tagPROCESSINFO *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v5; // ebp
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  _QWORD *v12; // rcx
  struct tagPROCESSINFO *v13; // rax
  _QWORD *v14; // rdx

  v2 = *((_QWORD *)a1 + 109);
  v5 = 1;
  ForceUpdatePointerDeviceSystemMetrics();
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20432) )
  {
    if ( v2 )
    {
      if ( !a2 && !*(_DWORD *)(v2 + 52) )
      {
        return v5;
      }
      v5 = InitializeTouchInjectionWorker(
             *(_DWORD *)(*((_QWORD *)a1 + 109) + 28LL),
             *(_DWORD *)(*((_QWORD *)a1 + 109) + 24LL),
             (__int64)a1);
    }
    if ( a2 )
    {
      v12 = *(_QWORD **)(W32GetUserSessionState(v10, v9, v11) + 20432);
      if ( v12 )
      {
        do
        {
          v13 = (struct tagPROCESSINFO *)v12[1];
          v14 = (_QWORD *)*v12;
          if ( v13 != a1 )
          {
            *(_DWORD *)(*((_QWORD *)v13 + 109) + 52LL) = 1;
          }
          v12 = v14;
        }
        while ( v14 );
      }
    }
  }
  return v5;
}
