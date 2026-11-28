/*
 * XREFs of ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x18044B420
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x18044B1A0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAPEAV43@@Z @ 0x1802F511C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectUI.c)
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x18044AF68 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x18044AF98 (-Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::_GetDeviceInfo(
        CRawTouchProcessor *this,
        void *a2,
        struct CRawTouchProcessor::DeviceInfo **a3)
{
  char *v3; // rbp
  __int64 v4; // rcx
  __int64 v7; // rax
  int updated; // esi
  CRawTouchProcessor::DeviceInfo *v9; // rax
  CRawTouchProcessor::DeviceInfo *v10; // rdi
  void **v11; // rbx
  __int64 v12; // rdx
  CRawTouchProcessor::DeviceInfo *v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  *a3 = 0LL;
  v3 = (char *)this + 32;
  v4 = *((_QWORD *)this + 6);
  if ( v4
    && (v7 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *((_DWORD *)v3 + 1),
               (unsigned __int8 *)&v15),
        *(_DWORD *)v7 == 1) )
  {
    updated = 0;
    *a3 = *(struct CRawTouchProcessor::DeviceInfo **)(v7 + 16);
  }
  else
  {
    v9 = (CRawTouchProcessor::DeviceInfo *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      *((_DWORD *)v9 + 2) = 0;
      *((_DWORD *)v9 + 3) = 0;
      *((_DWORD *)v9 + 4) = 0;
      *((_DWORD *)v9 + 5) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = (void **)v10;
    v14 = v10;
    if ( v10 )
    {
      updated = CRawTouchProcessor::DeviceInfo::Initialize(v10, a2);
      if ( updated >= 0 )
      {
        updated = CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (void **)v3,
                    v12,
                    (unsigned __int8 *)&v15,
                    &v14);
        if ( updated >= 0 )
        {
          v11 = 0LL;
          *a3 = v10;
        }
      }
    }
    else
    {
      updated = -2147024882;
    }
    if ( v11 )
      CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(v11);
  }
  return (unsigned int)updated;
}
