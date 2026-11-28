/*
 * XREFs of ?_Initialize@CTypeAheadFramework@@AEAAJXZ @ 0x1804DAD08
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z @ 0x1804DA2D0 (-Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CTypeAheadFramework::_Initialize(CTypeAheadFramework *this, const struct _GUID *a2)
{
  const struct _GUID *v3; // rdx
  int Instance; // ebx
  __int64 v5; // rax

  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)this + 38);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(4, v3, (void **)this + 39);
    if ( Instance >= 0 )
    {
      Instance = IUnknown_QueryService(
                   *((IUnknown **)this + 4),
                   &IID_IShellTaskScheduler,
                   &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                   (void **)this + 6);
      if ( Instance < 0 )
      {
        if ( *((_BYTE *)this + 56) )
        {
          Instance = CoCreateInstance(
                       &CLSID_ShellTaskScheduler,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       (LPVOID *)this + 6);
          if ( Instance < 0 )
            return (unsigned int)Instance;
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 6) + 48LL))(
                       *((_QWORD *)this + 6),
                       1LL,
                       4294967294LL);
        }
        if ( Instance < 0 )
          return (unsigned int)Instance;
      }
      Instance = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (char *)this + 336,
                   25LL);
      if ( Instance >= 0 )
      {
        Instance = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                     (char *)this + 384,
                     25LL);
        if ( Instance >= 0 )
        {
          Instance = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                       (char *)this + 432,
                       25LL);
          if ( Instance >= 0 )
          {
            if ( !*((_QWORD *)this + 37) )
            {
              v5 = SHCreateWorkerWindowW(CTypeAheadFramework::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
              *((_QWORD *)this + 37) = v5;
              if ( !v5 )
                Instance = ResultFromKnownLastError();
            }
            if ( Instance >= 0 )
              *((_BYTE *)this + 44) = 1;
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
