/*
 * XREFs of ?DpiBrightness3SetBacklightOptimization@@YAJPEAXKW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiBrightness3SetBacklightOptimization(
        _QWORD *a1,
        unsigned int a2,
        enum DXGK_BACKLIGHT_OPTIMIZATION_LEVEL a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // rax
  int v13; // r15d
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]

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
      v11 = 64LL;
      if ( (_WORD)v9 == 3 )
      {
        v11 = v3 + 4880;
      }
      v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v11;
      if ( *(_QWORD *)v11 )
      {
        v13 = *(_DWORD *)(v3 + 4532);
        v14 = 8LL;
        if ( (_WORD)v9 == 3 )
        {
          v14 = v3 + 4824;
        }
        v15 = v12(*(_QWORD *)v14, a2, (unsigned int)a3);
        v8 = v15;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeout) = v13;
          McTemplateK0pqtq_EtwWriteTransfer(v16, &EventBacklightOptimizationLevel, v9, a1, Timeout, a3, v15);
        }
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
    WdLogGlobalForLineNumber = 630;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 4544), 0);
  return v8;
}
