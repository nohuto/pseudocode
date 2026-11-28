/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180055FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180018A9C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018B7C (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180056154 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180056740 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x1800F6E34 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(__int64 a1, __int64 *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r14d
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  struct _FILETIME *v10; // r8
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  __int64 v16; // rcx
  const struct _FILETIME *v18; // r8
  int updated; // eax
  FILETIME FileTime1; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+98h] [rbp+58h]

  v23 = a4;
  v22 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
    return v4;
  v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v21 = 0LL;
  v9 = **v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  if ( v9(v8, &GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060, &v21) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, __int64))(*(_QWORD *)v21 + 24LL))(v21, a2, a3, v23);
  v11 = a3 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 && (v13 = v12 - 2) != 0 )
    {
      v14 = v13 - 1;
      if ( v14 && (v15 = v14 - 1) != 0 )
      {
        if ( v15 != 6 )
          goto LABEL_10;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 48,
          &v22);
        updated = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1u);
      }
      else
      {
        FileTime1 = 0LL;
        BackstackHelpers::GetBackstackTimestampForApp(
          (BackstackHelpers *)a2,
          (struct IImmersiveApplication *)&FileTime1,
          v10);
        if ( CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
          goto LABEL_10;
        FileTime1 = 0LL;
        GetSystemTimeAsFileTime(&FileTime1);
        updated = BackstackHelpers::SetBackstackTimestampForApp(
                    (BackstackHelpers *)a2,
                    (struct IImmersiveApplication *)&FileTime1,
                    v18);
      }
    }
    else
    {
      updated = CBackstackManager::_UpdateAppTimestamp(
                  (CBackstackManager *)(a1 - 104),
                  (struct IImmersiveApplication *)a2,
                  1);
    }
    v4 = updated;
  }
LABEL_10:
  v16 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v4;
}
