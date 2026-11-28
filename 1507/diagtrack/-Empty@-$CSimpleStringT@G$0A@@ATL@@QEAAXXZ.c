/*
 * XREFs of ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180091C2C
 * Callers:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800911F8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538 (-Present@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@Q.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

int *__fastcall ATL::CSimpleStringT<unsigned short,0>::Empty(int **a1)
{
  int *result; // rax
  volatile signed __int32 *v3; // rsi
  __int64 v4; // r15

  result = *a1;
  v3 = *a1 - 6;
  v4 = *(_QWORD *)v3;
  if ( *((_DWORD *)v3 + 2) )
  {
    if ( *((int *)v3 + 4) >= 0 )
    {
      if ( _InterlockedExchangeAdd(v3 + 4, 0xFFFFFFFF) <= 1 )
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v3 + 8LL))(*(_QWORD *)v3, v3);
      result = (int *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) + 24);
      *a1 = result;
    }
    else
    {
      if ( *(result - 3) < 0 )
        ATL::AtlThrowImpl(-2147024809);
      *(result - 4) = 0;
      result = *a1;
      *(_WORD *)*a1 = 0;
    }
  }
  return result;
}
