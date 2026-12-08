/*
 * XREFs of ?DpiBrightness3Get@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_OUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightness3Get(_QWORD *a1, unsigned int a2, struct _DXGK_BRIGHTNESS_GET_OUT *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_GET_OUT *); // rax
  __int64 v13; // rcx

  v3 = a1[8];
  KeWaitForSingleObject((PVOID)(v3 + 4544), Executive, 0, 0, 0LL);
  v7 = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *(unsigned __int16 *)(v3 + 4818);
    v10 = 0LL;
    if ( (_WORD)v9 == 3 )
    {
      v10 = v3 + 4816;
    }
    if ( v10 )
    {
      v11 = 40LL;
      if ( (_WORD)v9 == 3 )
      {
        v11 = v3 + 4856;
      }
      v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_GET_OUT *))v11;
      if ( *(_QWORD *)v11 )
      {
        v13 = 8LL;
        if ( (_WORD)v9 == 3 )
        {
          v13 = v3 + 4824;
        }
        v8 = v12(*(_QWORD *)v13, a2, a3);
      }
      else
      {
        v8 = -1073741661;
      }
    }
    else
    {
      v8 = -1073741637;
    }
    DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v9);
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 470;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 4544), 0);
  return v8;
}
