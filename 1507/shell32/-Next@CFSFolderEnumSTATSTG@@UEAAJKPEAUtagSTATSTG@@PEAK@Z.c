/*
 * XREFs of ?Next@CFSFolderEnumSTATSTG@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x18047B820
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     StatStgFromFindData @ 0x18020F634 (StatStgFromFindData.c)
 */

__int64 __fastcall CFSFolderEnumSTATSTG::Next(
        CFSFolderEnumSTATSTG *this,
        __int64 a2,
        struct tagSTATSTG *a3,
        unsigned int *a4)
{
  int Data; // r15d
  int v8; // r12d
  BOOL v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE v14[40]; // [rsp+34h] [rbp-2B4h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-28Ch]
  __int16 v16; // [rsp+5Eh] [rbp-28Ah]
  __int16 v17; // [rsp+60h] [rbp-288h]

  Data = 1;
  memset_0(a3, 0, sizeof(struct tagSTATSTG));
  if ( a4 )
    *a4 = 0;
  v13 = 0;
  memset_0(v14, 0, 0x264uLL);
  v8 = 0;
  v9 = 0;
  do
  {
    if ( *((_DWORD *)this + 6) )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 69) + 56LL))(*((_QWORD *)this + 69), &v13);
      goto LABEL_8;
    }
    if ( CoCreateInstance(&CLSID_EnumFiles, 0LL, 1u, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, (LPVOID *)this + 69) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(**((_QWORD **)this + 69) + 32LL))(
              *((_QWORD *)this + 69),
              (char *)this + 28,
              &v13);
LABEL_8:
      v9 = v11 == 0;
    }
    ++*((_DWORD *)this + 6);
    if ( !v9 )
      break;
    if ( v15 != 46 || v16 && (v16 != 46 || v17) )
      v8 = 1;
  }
  while ( !v8 );
  if ( v8 )
  {
    Data = StatStgFromFindData((__int64)&v13, v10, (__int64)a3);
    if ( Data >= 0 && a4 )
      *a4 = 1;
  }
  else
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  }
  return (unsigned int)Data;
}
