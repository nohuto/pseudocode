/*
 * XREFs of ?KeepDuiInitializedForThread@CDuiRefThread@@UEAAJI@Z @ 0x18012BB50
 * Callers:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18005DED8 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDuiRefThread::KeepDuiInitializedForThread(CDuiRefThread *this, unsigned int a2, __int64 a3)
{
  int inited; // ebx
  __int64 v6; // rcx
  bool v7; // zf

  inited = 0;
  if ( !*((_BYTE *)this + 8) )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(a2);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        v7 = *((_BYTE *)this + 9) == 0;
        *((_BYTE *)this + 8) = 1;
        if ( !v7 )
          SkipDLLUnloadInitChecks(v6);
      }
    }
  }
  return (unsigned int)inited;
}
