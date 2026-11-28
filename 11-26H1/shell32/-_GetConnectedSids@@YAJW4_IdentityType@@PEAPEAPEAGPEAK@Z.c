/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803E585C
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1803E2EF4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1803E21D0 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyLocalMem@G@@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ @ 0x1803E22F8 (--1-$CSimplePointerArray@GV-$CTPolicyLocalMem@G@@V-$CSimpleArrayStandardCompareHelper@PEAG@@@@QE.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1803E569C (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetConnectedSids(enum _IdentityType a1, unsigned __int16 ***a2, unsigned int *a3)
{
  int Instance; // ebx
  __int64 v6; // rdi
  HLOCAL *v7; // rcx
  unsigned __int16 **v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  struct IIdentityStore *ppv; // [rsp+50h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp-28h] BYREF
  struct IPropertyStore *v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, __int64, _QWORD, _QWORD, __int64 **))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 1LL,
                 0LL,
                 0LL,
                 &v16);
    if ( Instance >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64 *)&v9,
                   2uLL);
      if ( Instance >= 0 )
      {
        v15 = 0LL;
        v6 = v10;
        do
        {
          Instance = NextObject<IPropertyStore>(v16, &v15);
          if ( Instance )
            break;
          hMem = 0LL;
          Instance = _GetConnectedSidFromPropertyStore(v15, ppv, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v6 != v12
              || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                               (__int64 *)&v9,
                               v6 + 1),
                  v6 = v10,
                  Instance >= 0) )
            {
              v10 = ++v6;
              v7 = (HLOCAL *)&v9[v6 - 1];
              if ( v7 )
                *v7 = hMem;
            }
            if ( Instance < 0 )
              LocalFree(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v9;
          v9 = 0LL;
          v10 = 0LL;
          v12 = 0LL;
          *a3 = v6;
          Instance = v6 == 0;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
      CSimplePointerArray<unsigned short,CTPolicyLocalMem<unsigned short>,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArray<unsigned short,CTPolicyLocalMem<unsigned short>,CSimpleArrayStandardCompareHelper<unsigned short *>>(&v9);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
