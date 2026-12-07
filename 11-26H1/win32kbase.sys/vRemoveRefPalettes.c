/*
 * XREFs of ?vRemoveRefPalettes@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgNextOwned@@YAIIKPEAPEAUHOBJ__@@PEAPEAVOBJECT@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     HmgIsProcessCleanupRequiredByW32Pid
 */

void __fastcall vRemoveRefPalettes(int a1)
{
  unsigned int i; // ecx
  __int64 v3; // rcx
  __int64 SessionState; // rax
  __int64 v5; // r8
  struct _GRETHREAD *v6; // rax
  unsigned int v8; // esi
  int *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  struct OBJECT *v10; // [rsp+58h] [rbp+28h] BYREF
  HSEMAPHORE v11; // [rsp+60h] [rbp+30h] BYREF
  HPALETTE v12; // [rsp+68h] [rbp+38h] BYREF

  if ( HmgIsProcessCleanupRequiredByW32Pid(a1) )
  {
    v12 = 0LL;
    for ( i = 0; ; i = v8 )
    {
      v8 = HmgNextOwned(i, a1, (struct HOBJ__ **)&v12, &v10);
      if ( !v8 )
      {
        break;
      }
      v3 = (unsigned int)v12 >> 16;
      if ( (BYTE2(v12) & 0x1F) == 8 )
      {
        LOBYTE(v3) = BYTE2(v12) & 0x1F;
        SessionState = W32GetSessionState(v3);
        SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v11, *(_ERESOURCE ***)(SessionState + 88));
        EPALOBJ::EPALOBJ((EPALOBJ *)v9, v12);
        if ( v9[0] )
        {
          XEPALOBJ::apalResetColorTable((XEPALOBJ *)v9);
        }
        EPALOBJ::~EPALOBJ(v9);
        if ( v11 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v11, v5);
          v6 = GreGetCurrentThreadCrossSessionCheck();
          if ( v6 )
          {
            if ( (*((_BYTE *)v6 + 21))-- == 1 )
            {
              *(_QWORD *)v6 &= ~0x2000uLL;
            }
          }
          GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v11);
          v11 = 0LL;
        }
      }
    }
  }
}
