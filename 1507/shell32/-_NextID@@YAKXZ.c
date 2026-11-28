/*
 * XREFs of ?_NextID@@YAKXZ @ 0x180019668
 * Callers:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18001941C (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 _NextID(void)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
}
