/*
 * XREFs of ?DpiIndirectStartAdapter@@YAJPEAU_UNICODE_STRING@@PEBXK@Z
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memmove
 */

__int64 __fastcall DpiIndirectStartAdapter(struct _UNICODE_STRING *a1, const void *a2, unsigned int a3)
{
  size_t v3; // rsi
  unsigned __int16 *StartContext; // rbx
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  NTSTATUS v10; // eax
  void *v12; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v14 = 0LL;
  StartContext = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v14);
  v14 = StartContext;
  v12 = 0LL;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v12);
  if ( StartContext )
  {
    v8 = RtlStringCchCopyW(StartContext + 2, 0x104uLL, a1->Buffer);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( (unsigned int)v3 <= 0x400 )
      {
        memmove(StartContext + 264, a2, v3);
        *((_DWORD *)StartContext + 131) = v3;
        *(_DWORD *)StartContext = 4;
        ThreadHandle = 0LL;
        v10 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, DpiFdoStartAdapterThread, StartContext);
        v7 = v10;
        if ( v10 >= 0 )
        {
          v14 = 0LL;
        }
        else
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 308;
        }
      }
      else
      {
        v7 = -1073741811;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 286;
      v7 = v9;
    }
  }
  else
  {
    v7 = -1073741801;
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 275;
  }
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v14);
  return v7;
}
