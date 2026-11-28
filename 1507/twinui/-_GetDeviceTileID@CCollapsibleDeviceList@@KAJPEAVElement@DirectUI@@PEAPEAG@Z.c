/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1805A8754
 * Callers:
 *     _lambda_d170b654a87b0748111de057b03b58e5_::operator() @ 0x1805A79E0 (_lambda_d170b654a87b0748111de057b03b58e5_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1805A8A3C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_GetDeviceTileID(struct DirectUI::Element *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
             a1,
             &GUID_412f42fd_8062_4c98_9e11_71714464587c,
             &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v4 + 8LL))(v4, a2);
  return result;
}
