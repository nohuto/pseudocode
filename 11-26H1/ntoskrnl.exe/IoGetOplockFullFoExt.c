/*
 * XREFs of IoGetOplockFullFoExt
 * Callers:
 *     FsRtlpOplockCleanup
 * Callees:
 *     <none>
 */

__int64 __fastcall IoGetOplockFullFoExt(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    return *(_QWORD *)(v1 + 56);
  }
  else
  {
    return 0LL;
  }
}
