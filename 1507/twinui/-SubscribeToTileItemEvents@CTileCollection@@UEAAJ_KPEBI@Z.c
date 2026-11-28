/*
 * XREFs of ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050
 * Callers:
 *     ?SubscribeToTileItemEvents@CTileItemDataSource@@UEAAJ_KPEBI@Z @ 0x180125140 (-SubscribeToTileItemEvents@CTileItemDataSource@@UEAAJ_KPEBI@Z.c)
 *     ?OnCollectionChange@CTileCollection@@UEAAJXZ @ 0x1802B8350 (-OnCollectionChange@CTileCollection@@UEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?AdviseOnItems@CItemEventHandler@@QEAAJPEAUIObjectCollection@@@Z @ 0x1802B856C (-AdviseOnItems@CItemEventHandler@@QEAAJPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall CTileCollection::SubscribeToTileItemEvents(
        CTileCollection *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  char *v3; // r12
  __int64 v5; // rcx
  int Instance; // ebx
  __int64 v10; // rdi
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r13
  __int64 v14; // rdx
  const unsigned int *v15; // r12
  __int64 v16; // rdi
  CItemEventHandler *v17; // rcx
  unsigned __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF
  struct IObjectCollection *v23; // [rsp+98h] [rbp+58h] BYREF

  v3 = (char *)this + 72;
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v5);
  Instance = 0;
  if ( *((_QWORD *)this + 6) )
  {
    v10 = *((_QWORD *)this + 2);
    v23 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 48LL))(v10, &v22);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v23);
      v13 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v23);
      if ( a2 )
      {
        v15 = a3;
        while ( Instance >= 0 )
        {
          if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                      (char *)this + 40,
                      v14,
                      v15,
                      &v21) >= 0 )
          {
            v20 = 0LL;
            v16 = *((_QWORD *)this + 2);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 56LL))(
                         v16,
                         v22,
                         v21,
                         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                         &v20);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v23->lpVtbl->AddObject)(v23, v20);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
          }
          ++v13;
          ++v15;
          if ( v13 >= a2 )
          {
            v3 = (char *)this + 72;
            goto LABEL_15;
          }
        }
      }
      else
      {
LABEL_15:
        if ( Instance >= 0 )
        {
          v17 = (CItemEventHandler *)*((_QWORD *)this + 4);
          if ( v17 )
          {
            v18 = 0LL;
            for ( Instance = CItemEventHandler::AdviseOnItems(v17, v23); v18 < a2; Instance = v19 )
            {
              if ( Instance < 0 )
                break;
              v19 = CSet<unsigned int>::Add(v3, a3);
              ++v18;
              ++a3;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v23);
  }
  return (unsigned int)Instance;
}
