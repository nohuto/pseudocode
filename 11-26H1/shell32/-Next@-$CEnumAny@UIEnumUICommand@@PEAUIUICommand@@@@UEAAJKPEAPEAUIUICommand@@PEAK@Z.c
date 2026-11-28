/*
 * XREFs of ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1801B15A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Next(_DWORD *a1, unsigned int a2, void *a3, _DWORD *a4)
{
  __int64 v8; // rbx

  v8 = 0LL;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL))(a1, (__int64)a3 + 8 * v8) )
        break;
      ++a1[3];
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < a2 );
  }
  if ( a4 )
    *a4 = v8;
  return a2 != (_DWORD)v8;
}
