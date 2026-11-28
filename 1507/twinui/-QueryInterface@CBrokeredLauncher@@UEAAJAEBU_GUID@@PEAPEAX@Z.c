/*
 * XREFs of ?QueryInterface@CBrokeredLauncher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025510
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800256A4 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?QueryInterface@CBrokeredLauncher@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C900 (-QueryInterface@CBrokeredLauncher@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrokeredLauncher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C910 (-QueryInterface@CBrokeredLauncher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1800253A0 (-AddRef@CBrokeredLauncher@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::QueryInterface(CBrokeredLauncher *this, GUID *rguid1, void **a3)
{
  volatile int *v4; // rdx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  volatile int *v8; // rdx
  const GUID *v9; // rcx
  CBrokeredLauncher **v10; // r8
  _DWORD *v11; // r9
  int v12; // ebx
  __int64 (__fastcall *v14)(CBrokeredLauncher *, volatile int *); // rsi
  __int64 (__fastcall *v15)(CBrokeredLauncher *, volatile int *); // rdi
  CBrokeredLauncher *v16; // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = this;
    v15 = *(__int64 (__fastcall **)(CBrokeredLauncher *, volatile int *))(*(_QWORD *)this + 8LL);
    if ( v15 == CBrokeredLauncher::AddRef )
      CBrokeredLauncher::AddRef(this, v4);
    else
      ((void (__fastcall *)(CBrokeredLauncher *))v15)(this);
    return 0;
  }
  if ( InlineIsEqualGUID(v7, &GUID_00000035_0000_0000_c000_000000000046)
    || (this = (CBrokeredLauncher *)((char *)this + 8), InlineIsEqualGUID(
                                                          v9,
                                                          &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451)) )
  {
    *v10 = this;
    v12 = 0;
LABEL_10:
    v14 = *(__int64 (__fastcall **)(CBrokeredLauncher *, volatile int *))(*(_QWORD *)*v10 + 8LL);
    if ( v14 == CBrokeredLauncher::AddRef )
      CBrokeredLauncher::AddRef(*v10, v8);
    else
      ((void (__fastcall *)(CBrokeredLauncher *))v14)(*v10);
    return (unsigned int)v12;
  }
  if ( *v11 == 591552936
    && v11[1] == *(_DWORD *)&GUID_234261a8_9db3_4683_aa42_dc6f51d33847.Data2
    && v11[2] == *(_DWORD *)GUID_234261a8_9db3_4683_aa42_dc6f51d33847.Data4
    && v11[3] == *(_DWORD *)&GUID_234261a8_9db3_4683_aa42_dc6f51d33847.Data4[4] )
  {
    v16 = (CBrokeredLauncher *)((char *)this + 8);
    v12 = 0;
    *v10 = v16;
  }
  else
  {
    v12 = -2147467262;
  }
  if ( v12 >= 0 )
    goto LABEL_10;
  return (unsigned int)v12;
}
