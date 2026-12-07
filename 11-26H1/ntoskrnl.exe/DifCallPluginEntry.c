/*
 * XREFs of DifCallPluginEntry
 * Callers:
 *     DifRegisterKernelPlugins
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DifUtilDbgPrint
 */

void __fastcall DifCallPluginEntry(unsigned int a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 i; // rcx
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 < 0x40 )
  {
    v7 = 0LL;
    v4 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)a1 >> 5));
    if ( _bittest(&v4, a1 & 0x1F) )
    {
      LOBYTE(a3) = 0;
      if ( DifPluginCfgContext )
      {
        for ( i = 0LL; (unsigned int)i < DifPluginCfgContextSize; i = (unsigned int)(i + 1) )
        {
          if ( a1 == *(_DWORD *)(DifPluginCfgContext + 12 * i) )
          {
            LOBYTE(a3) = 1;
            v7 = *(_QWORD *)(DifPluginCfgContext + 12 * i + 4);
            break;
          }
        }
      }
      LOBYTE(a3) = -(char)a3;
      v6 = guard_dispatch_icall_no_overrides(
             (unsigned __int64)&v7 & -(__int64)((_BYTE)a3 != 0),
             DifPluginCfgContext,
             a3);
      if ( v6 < 0 )
      {
        DifUtilDbgPrint("Failed to load plugin %d with error 0x%x\n", a1, v6);
      }
    }
  }
}
