/*
 * XREFs of InetStartPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 *     WPP_SF_
 */

__int64 __fastcall InetStartPoolModule(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  _DWORD *LookasideList; // rax
  unsigned int j; // ebx
  ULONG v7; // [rsp+30h] [rbp-28h]

  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
    v7 = *((_DWORD *)&CommonPools + 4 * i + 1);
    LookasideList = PplCreateLookasideList(
                      0LL,
                      0LL,
                      a3,
                      NonPagedPoolNx,
                      0,
                      *((unsigned __int8 *)&CommonPools + 16 * i),
                      v7,
                      0x400u,
                      v7);
    *((_QWORD *)&CommonPools + 2 * i + 1) = LookasideList;
    if ( !LookasideList )
    {
      break;
    }
  }
  for ( j = 0; j < i; ++j )
  {
    PplDestroyLookasideList(*((char **)&CommonPools + 2 * j + 1), *((_DWORD *)&CommonPools + 4 * j + 1));
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
