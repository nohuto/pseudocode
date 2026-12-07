/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___
 */

void __fastcall SyncProviderRecycleBinLinks::OnEvent(SyncProviderRecycleBinLinks *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  struct UID (__high **v6)(void); // rbx
  __int64 v7; // rcx
  struct UID (__high *v8)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::TouchButton::Click((__int64)&v8) )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 )
    {
      v4 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
             v5,
             *((_DWORD *)this + 53),
             (unsigned __int8 *)a2);
      if ( *(_DWORD *)v4 == 1 )
      {
        v6 = *(struct UID (__high ***)(void))(v4 + 16);
        v8 = *v6;
        CloudFilesTelemetry::CloudRecycleLinkClicked<unsigned short *>((const WCHAR **)&v8);
        v8 = v6[1];
        Windows::Internal::ComTaskPool::QueueTask__lambda_4634526856f9e6d755b9c91fe86ae006___(v7, (volatile int **)&v8);
      }
    }
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v8 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      SyncProviderRecycleBinLinks::SetColors(this);
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
