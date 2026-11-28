/*
 * XREFs of ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2CB4
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x1802B27E4 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B2D98 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewFilterFactory::_CreateFileExtensionLeafCondition(
        CViewFilterFactory *a1,
        int a2,
        _WORD *a3,
        __int64 a4,
        void **a5)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  __int64 v7; // rax
  unsigned int v8; // ebx
  const struct _GUID *v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  struct tagPROPVARIANT v12; // [rsp+48h] [rbp-40h] BYREF
  struct _tagpropertykey v13; // [rsp+60h] [rbp-28h] BYREF

  *a5 = 0LL;
  v11 = 0LL;
  if ( a2 == 1 )
  {
    fmtid = PKEY_Link_TargetExtension.fmtid;
    pid = PKEY_Link_TargetExtension.pid;
  }
  else
  {
    fmtid = PKEY_FileExtension.fmtid;
    pid = PKEY_FileExtension.pid;
  }
  v13.fmtid = fmtid;
  v13.pid = pid;
  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 && *a3 == 46 )
  {
    v12.vt = 31;
    v12.hVal.QuadPart = (LONGLONG)a3;
    v8 = CViewFilterFactory::_CreateLeafCondition(a1, &v13, COP_EQUAL, &v12, 0LL, L"!x-sys-default-locale", v10, a5);
  }
  else
  {
    v8 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v8;
}
