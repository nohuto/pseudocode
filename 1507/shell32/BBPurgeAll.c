/*
 * XREFs of BBPurgeAll @ 0x18028F5F4
 * Callers:
 *     SHEmptyRecycleBinW @ 0x18028F990 (SHEmptyRecycleBinW.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18028F408 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 *     SHPlaySound @ 0x180505490 (SHPlaySound.c)
 */

__int64 __fastcall BBPurgeAll(struct IShellItem *a1, char a2, __int64 a3)
{
  int v6; // esi
  HRESULT Instance; // r14d
  int v8; // r15d
  unsigned int v9; // r14d
  __int128 v10; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  HCURSOR v15; // r15
  struct IRecycle *v17; // [rsp+30h] [rbp-89h] BYREF
  __int64 v18; // [rsp+38h] [rbp-81h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-79h] BYREF
  int v20; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v21[4]; // [rsp+58h] [rbp-61h] BYREF
  int v22; // [rsp+5Ch] [rbp-5Dh]
  __int128 v23; // [rsp+64h] [rbp-55h]
  unsigned int v24; // [rsp+7Ch] [rbp-3Dh]
  struct IShellItem *v25[8]; // [rsp+80h] [rbp-39h] BYREF
  int v26; // [rsp+C0h] [rbp+7h] BYREF
  int v27; // [rsp+C4h] [rbp+Bh] BYREF
  _DWORD v28[2]; // [rsp+C8h] [rbp+Fh] BYREF

  v6 = 0;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_RecycleBinManager,
               0LL,
               &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
               (void **)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, struct IRecycle **))(**(_QWORD **)SecuritySet + 160LL))(
                 *(_QWORD *)SecuritySet,
                 a3,
                 &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
                 &v17);
    if ( Instance >= 0 )
    {
      v8 = a2 & 1;
      if ( (a2 & 1) != 0 )
        goto LABEL_21;
      v9 = 0;
      if ( (*(int (__fastcall **)(struct IRecycle *, _DWORD *))(*(_QWORD *)v17 + 40LL))(v17, v28) >= 0 && !v28[1] )
        v9 = v28[0];
      memset_0(v21, 0, 0x60uLL);
      v20 = 104;
      v22 = 5;
      v25[5] = a1;
      v23 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
      if ( v9 == 1 )
      {
        if ( (int)_GetOneRecycleItem(v17, v25) < 0 )
        {
          v9 = 0;
        }
        else
        {
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v25[0]->lpVtbl->GetAttributes)(
                 v25[0],
                 0x400000LL,
                 &v26) < 0
            || (v26 & 0x400000) != 0 )
          {
            v10 = STCONFIRM_PERMANENTDELETE_STREAM;
          }
          else
          {
            v10 = STCONFIRM_PERMANENTDELETE_STORAGE;
          }
          v23 = v10;
        }
      }
      else
      {
        v9 &= -(v9 < 0x64);
      }
      v24 = v9;
      Instance = STORAGE_SHConfirmOperation(&v20, &v27, &v18);
      if ( Instance >= 0 && (!v27 || (unsigned int)(v27 - 2) <= 1) )
        v8 = 1;
      SafeRelease<IShellItemArray>((__int64 *)v25);
      if ( v8 )
      {
LABEL_21:
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v12 = SetCursor(CursorW);
        v14 = 67109136LL;
        v15 = v12;
        if ( (a2 & 2) != 0 )
          v14 = 67109140LL;
        LOBYTE(v13) = a2 & 2;
        Instance = SHCreateFileOperation(a1, v14, v13, &v18);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(struct IRecycle *, __int64))(*(_QWORD *)v17 + 64LL))(v17, v18);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( (a2 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        LOBYTE(v6) = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 56LL))(*(_QWORD *)SecuritySet) != 0;
        UpdateRecycleBinIcon(v6);
        SetCursor(v15);
      }
      (*(void (__fastcall **)(struct IRecycle *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
