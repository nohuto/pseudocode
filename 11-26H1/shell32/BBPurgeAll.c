/*
 * XREFs of BBPurgeAll @ 0x1802A4750
 * Callers:
 *     SHEmptyRecycleBinW @ 0x1802A46F0 (SHEmptyRecycleBinW.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014E1F8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18035A980 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     SHPlaySound @ 0x180541AAC (SHPlaySound.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BBPurgeAll(struct IShellItem *a1, char a2, __int64 a3)
{
  HRESULT v6; // ebx
  int v7; // edi
  unsigned int v8; // ebx
  __int128 v9; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v11; // rax
  const struct _GUID *v12; // r8
  unsigned int v13; // edx
  HCURSOR v14; // rdi
  int v15; // eax
  void *v17; // [rsp+30h] [rbp-69h] BYREF
  struct IRecycle *v18; // [rsp+38h] [rbp-61h] BYREF
  void *ppv; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v20[5]; // [rsp+50h] [rbp-49h] BYREF
  GUID v21; // [rsp+64h] [rbp-35h]
  unsigned int v22; // [rsp+7Ch] [rbp-1Dh]
  struct IShellItem *v23[8]; // [rsp+80h] [rbp-19h] BYREF
  int v24; // [rsp+C0h] [rbp+27h] BYREF
  int v25; // [rsp+C4h] [rbp+2Bh] BYREF
  __int64 v26; // [rsp+C8h] [rbp+2Fh] BYREF

  ppv = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv);
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IRecycle **))(*(_QWORD *)ppv + 160LL))(
           ppv,
           a3,
           &GUID_f08c5080_981e_4a76_a17c_a58116c2dd8d,
           &v18);
    if ( v6 >= 0 )
    {
      v7 = a2 & 1;
      if ( (a2 & 1) == 0 )
      {
        v8 = 0;
        v26 = 0LL;
        if ( (*(int (__fastcall **)(struct IRecycle *, __int64 *))(*(_QWORD *)v18 + 40LL))(v18, &v26) >= 0
          && !HIDWORD(v26) )
        {
          v8 = v26;
        }
        memset_0(v20, 0, 0x68uLL);
        v20[0] = 104;
        v20[3] = 5;
        v23[5] = a1;
        v21 = STCONFIRM_PERMANENTDELETE_MULTIPLE;
        if ( v8 == 1 )
        {
          if ( _GetOneRecycleItem(v18, v23) < 0 )
          {
            v8 = 0;
          }
          else
          {
            v24 = 0;
            if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v23[0]->lpVtbl->GetAttributes)(
                   v23[0],
                   0x400000LL,
                   &v24) < 0
              || (v24 & 0x400000) != 0 )
            {
              v9 = STCONFIRM_PERMANENTDELETE_STREAM;
            }
            else
            {
              v9 = STCONFIRM_PERMANENTDELETE_STORAGE;
            }
            v21 = (GUID)v9;
          }
        }
        else
        {
          v8 &= -(v8 < 0x64);
        }
        v22 = v8;
        v25 = 0;
        LODWORD(v17) = 0;
        v6 = STORAGE_SHConfirmOperation(v20, &v25, &v17);
        if ( v6 >= 0 && (!v25 || (unsigned int)(v25 - 2) <= 1) )
          v7 = 1;
        SafeRelease<IUpdatableItemSet>((__int64 *)v23);
      }
      if ( v7 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v11 = SetCursor(CursorW);
        v13 = 67109136;
        v14 = v11;
        if ( (a2 & 2) != 0 )
        {
          v13 = 67109140;
          if ( !NtCurrentPeb()->SessionId )
          {
            LOBYTE(v12) = a2 & 7;
            if ( (a2 & 7) == 7 )
              v13 = 67110676;
          }
        }
        v17 = 0LL;
        v6 = SHCreateFileOperation((HWND)a1, v13, v12, &v17);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IRecycle *, void *))(*(_QWORD *)v18 + 64LL))(v18, v17);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v17 + 168LL))(v17);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( (a2 & 4) == 0 )
          SHPlaySound(L"EmptyRecycleBin");
        v15 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv);
        UpdateRecycleBinIcon(v15 != 0);
        SetCursor(v14);
      }
      (*(void (__fastcall **)(struct IRecycle *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
