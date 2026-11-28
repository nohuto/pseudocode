/*
 * XREFs of InetStartPoolModule @ 0x14015CB50
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
 */

__int64 InetStartPoolModule()
{
  unsigned int i; // edi
  __int64 LookasideList; // rax
  unsigned int j; // ebx
  ULONG v4; // [rsp+30h] [rbp-28h]

  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
    {
      InetStartedModules |= 2uLL;
      return 0LL;
    }
    v4 = *((_DWORD *)&CommonPools + 4 * i + 1);
    LookasideList = PplCreateLookasideList(0, 0, 0, *((unsigned __int8 *)&CommonPools + 16 * i), v4, 1024, v4);
    *((_QWORD *)&CommonPools + 2 * i + 1) = LookasideList;
    if ( !LookasideList )
      break;
  }
  for ( j = 0; j < i; ++j )
    PplDestroyLookasideList(*((char **)&CommonPools + 2 * j + 1), *((_DWORD *)&CommonPools + 4 * j + 1));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_f8b05492c4853e98da0ddec950931661_Traceguids);
  }
  return 3221225495LL;
}
