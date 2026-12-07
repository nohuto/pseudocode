/*
 * XREFs of ?compare@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEBAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::compare(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 >= *(_QWORD *)(a2 + 48) )
  {
    return v2 > *(_QWORD *)(a2 + 48);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
