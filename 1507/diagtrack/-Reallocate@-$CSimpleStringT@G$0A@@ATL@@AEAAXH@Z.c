/*
 * XREFs of ?Reallocate@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092768
 * Callers:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092704 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1800923C4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Reallocate(__int64 *a1, int a2)
{
  __int64 v3; // rax
  __int64 result; // rax

  if ( *(_DWORD *)(*a1 - 12) >= a2 || a2 <= 0 )
    ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(*a1 - 24) + 16LL))(
         *(_QWORD *)(*a1 - 24),
         *a1 - 24,
         (unsigned int)a2,
         2LL);
  if ( !v3 )
    ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
  result = v3 + 24;
  *a1 = result;
  return result;
}
