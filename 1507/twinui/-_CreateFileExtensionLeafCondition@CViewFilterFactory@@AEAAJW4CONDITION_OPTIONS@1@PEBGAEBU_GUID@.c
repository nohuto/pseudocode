/*
 * XREFs of ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180521D00
 * Callers:
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180521914 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180521DD4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateFileExtensionLeafCondition(
        CViewFilterFactory *a1,
        int a2,
        _WORD *a3,
        __int64 a4,
        void **a5)
{
  const PROPERTYKEY *v5; // rax
  GUID fmtid; // xmm0
  __int64 v7; // rax
  unsigned int v8; // ebx
  const struct _GUID *v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  struct tagPROPVARIANT v12; // [rsp+48h] [rbp-40h] BYREF
  struct _tagpropertykey v13; // [rsp+60h] [rbp-28h] BYREF

  v5 = &PKEY_Link_TargetExtension;
  v11 = 0LL;
  if ( a2 != 1 )
    v5 = &PKEY_FileExtension;
  *a5 = 0LL;
  fmtid = v5->fmtid;
  v13.pid = v5->pid;
  v7 = -1LL;
  v13.fmtid = fmtid;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 && *a3 == 46 )
  {
    v12.hVal.QuadPart = (LONGLONG)a3;
    v12.vt = 31;
    v8 = CViewFilterFactory::_CreateLeafCondition(a1, &v13, COP_EQUAL, &v12, 0LL, L"!x-sys-default-locale", v10, a5);
  }
  else
  {
    v8 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
  return v8;
}
