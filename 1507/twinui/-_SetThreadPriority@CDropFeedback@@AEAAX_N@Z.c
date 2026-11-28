/*
 * XREFs of ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x1804D7358
 * Callers:
 *     ?SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z @ 0x1804D6020 (-SetSite@CDropFeedback@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8 (-_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedback::_SetThreadPriority(CDropFeedback *this, char a2)
{
  HANDLE CurrentThread; // rsi
  int ThreadPriority; // eax
  int v6; // edx

  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  if ( a2 )
  {
    if ( ThreadPriority > 0 )
      return;
    v6 = 1;
    *((_DWORD *)this + 26) = ThreadPriority;
    goto LABEL_7;
  }
  v6 = *((_DWORD *)this + 26);
  if ( v6 != -3 && *((_DWORD *)this + 27) == ThreadPriority )
  {
    *((_DWORD *)this + 26) = -3;
LABEL_7:
    *((_DWORD *)this + 27) = v6;
    SetThreadPriority(CurrentThread, v6);
  }
}
