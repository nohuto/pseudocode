/*
 * XREFs of s_InitThread
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ
 */

__int64 __fastcall s_InitThread(CAgileObjectContainer **lpThreadParameter)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  int ControllerInUIThread; // ebx
  HWND *v5; // rcx

  v2 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = SHCreateWorkerWindowW((__int64)UIThreadInvoker::s_MessengerProc, -3LL, 0LL, 0LL, 0LL, (__int64)v2);
    *((_BYTE *)v3 + 8) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  lpThreadParameter[14] = (CAgileObjectContainer *)v3;
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(lpThreadParameter);
    if ( ControllerInUIThread < 0 )
    {
      v5 = (HWND *)lpThreadParameter[14];
      if ( v5 )
      {
        UIThreadInvoker::`scalar deleting destructor'(v5);
      }
      lpThreadParameter[14] = 0LL;
    }
  }
  else
  {
    ControllerInUIThread = -2147024882;
  }
  *((_DWORD *)lpThreadParameter + 32) = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
