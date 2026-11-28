/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180262B80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180263244 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x180263478 (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(CLockScreenCallBroker *this, const struct _GUID *a2, char *a3)
{
  __int64 v5; // r11
  unsigned int *v6; // rax
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // r11
  int *v11; // r8
  int v12; // ett
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2) )
  {
    v6 = *(unsigned int **)(v5 + 168);
    if ( v6 )
    {
      v7 = *v6;
      v8 = 0;
      v9 = (unsigned __int64)*v6 >> 16;
      if ( !(_WORD)v7 || !(_WORD)v9 )
      {
        v8 = 1;
        if ( (_WORD)v7 == 1 || (_WORD)v9 == 1 )
          v8 = 2;
      }
      if ( (int)StringCchCopyW((char *)(*(_QWORD *)(v5 + 168) + 20LL + ((unsigned __int64)v8 << 9)), 256LL, a3) >= 0 )
      {
        v11 = *(int **)(v10 + 168);
        _m_prefetchw(v11);
        do
          v12 = *v11;
        while ( v12 != _InterlockedCompareExchange(v11, v8 | (HIWORD(*v11) << 16), *v11) );
        SetEvent(*(HANDLE *)(v10 + 152));
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
          McTemplateU0jz_EventWriteTransfer(v14, v13, a2, a3);
      }
    }
  }
  return 0LL;
}
