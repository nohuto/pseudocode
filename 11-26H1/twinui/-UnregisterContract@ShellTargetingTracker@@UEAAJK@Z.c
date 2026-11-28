/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180083E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001FE74 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18008E7C4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v4; // r14d
  PVOID Ptr; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  RTL_SRWLOCK *v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // esi
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+10h]

  v14 = a2;
  v2 = this + 17;
  v4 = a2;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[20].Ptr;
  v6 = 0LL;
  v7 = 0LL;
  if ( Ptr )
  {
    do
    {
      if ( v6 )
        break;
      v9 = this + 19;
      v10 = *((_QWORD *)this[19].Ptr + v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == v4 )
      {
        v11 = *((_QWORD *)v9->Ptr + v7);
        if ( v11 )
        {
          v13 = *((_QWORD *)v9->Ptr + v7);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
          v13 = 0LL;
          v6 = v11;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
          &this[19].Ptr,
          v7);
        v4 = v14;
      }
      ++v7;
    }
    while ( v7 < (unsigned __int64)Ptr );
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) & 1) != 0 )
  {
    v12 = (int)this[24].Ptr;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == v12 )
      ShellTargetingTracker::UpdateTarget(&this[-14], 0LL, this[23].Ptr);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
