/*
 * XREFs of ?ApplicationChanged@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800507A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180029CF0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18005070C (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@@@@@QEAAJ_K@Z @ 0x1801DF4C8 (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

__int64 __fastcall CActivationLayoutPreferences::ApplicationChanged(
        RTL_SRWLOCK *a1,
        struct IImmersiveApplication *a2,
        int a3)
{
  int v5; // r8d
  int v6; // r8d
  __int64 v8; // rax
  char v9; // bp
  const WCHAR *v10; // r15
  __int64 v11; // r14
  __int64 v12; // rdi
  const WCHAR **v13; // rcx
  LPVOID pv[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+48h] [rbp-20h]

  v5 = a3 - 2;
  if ( !v5 || (v6 = v5 - 2) == 0 )
  {
    AcquireSRWLockExclusive(a1 + 3);
    v8 = *(_QWORD *)a2;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(v8 + 32))(a2, pv) >= 0 )
    {
      v15[0] = 0LL;
      v9 = 1;
      v10 = (const WCHAR *)pv[0];
      v11 = 0LL;
      v12 = 0LL;
      v15[1] = pv[0];
      v16 = 1;
      if ( a1[5].Ptr )
      {
        while ( 1 )
        {
          v13 = (const WCHAR **)(*((_QWORD *)a1[4].Ptr + v12) + 40LL);
          if ( *((_QWORD *)a1[4].Ptr + v12) != -40LL
            && v10
            && *v13
            && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 v13,
                 v10,
                 -1) == 2 )
          {
            break;
          }
          if ( (PVOID)++v12 >= a1[5].Ptr )
            goto LABEL_7;
        }
        v11 = v12;
      }
      else
      {
LABEL_7:
        v9 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
      if ( v9 )
        CTSimpleArray<CAutoMemPtr<PENDING_APP_LAUNCH>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<PENDING_APP_LAUNCH>>>::RemoveAt(
          &a1[4],
          v11);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
    AcquireSRWLockExclusive(a1 + 3);
    CActivationLayoutPreferences::_RevokePendingLaunchBySource((CActivationLayoutPreferences *)&a1[-15], a2);
LABEL_12:
    ReleaseSRWLockExclusive(a1 + 3);
  }
  return 0LL;
}
