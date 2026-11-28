/*
 * XREFs of ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025F510
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EDD0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x18025FB00 (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AddToLockScreen(const unsigned __int16 **this, int a2)
{
  int v3; // esi
  HRESULT v5; // ebx
  const unsigned __int16 *v6; // r8
  int v8; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  v3 = 1;
  v8 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v5 < 0 )
    goto LABEL_10;
  if ( a2 )
  {
    v5 = CAddToLockScreenOperation::_ShowContentionDialog((CAddToLockScreenOperation *)this, this[3], &v8);
    if ( v5 < 0 )
      goto LABEL_10;
    v3 = v8;
    if ( v8 )
      goto LABEL_8;
    *((_DWORD *)this + 2) = 0;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, const unsigned __int16 *, int, _DWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           2LL,
           0LL,
           this[3],
           -1,
           0);
    if ( v5 < 0 )
      goto LABEL_10;
  }
  if ( !v3 )
    goto LABEL_10;
LABEL_8:
  v6 = this[3];
  v8 = 0;
  v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const unsigned __int16 *, int *))(*(_QWORD *)ppv + 96LL))(
         ppv,
         0LL,
         v6,
         &v8);
  if ( v5 >= 0 )
    *((_DWORD *)this + 2) = 2 - (v8 != 0);
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
