/*
 * XREFs of ?NotifyVSync@ADAPTER_DISPLAY@@QEAAXIAEA_K@Z
 * Callers:
 *     DxgNotifyVSyncCB
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@@Z
 *     _tlgKeywordOn
 */

void __fastcall ADAPTER_DISPLAY::NotifyVSync(ADAPTER_DISPLAY *this, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int16 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 < *((_DWORD *)this + 24) )
  {
    _mm_lfence();
    v5 = *(unsigned int *)(4024LL * a2 + *((_QWORD *)this + 16) + 3804);
    if ( (_DWORD)v5 )
    {
      v6 = 80 * v5;
      v7 = *((_QWORD *)this + 10 * v5 + 118);
      if ( v7 )
      {
        if ( !*((_DWORD *)this + 20 * v5 + 220) )
        {
          *(_QWORD *)((char *)this + v6 + 928) = 0LL;
          *(_QWORD *)((char *)this + v6 + 936) = 0LL;
          return;
        }
        v8 = *a3;
        v9 = *(_QWORD *)((char *)this + v6 + 928);
        if ( !v9 )
        {
          goto LABEL_19;
        }
        if ( v8 - v9 > (unsigned __int64)*(unsigned int *)((char *)this + v6 + 920) )
        {
          if ( *(_QWORD *)((char *)this + v6 + 936) )
          {
            v13 = *(_DWORD *)((char *)this + v6 + 936) - *(_DWORD *)((char *)this + v6 + 928);
            ++*(_DWORD *)((char *)this + v6 + 904);
            *(_DWORD *)((char *)this + v6 + 916) += v13 >> 4;
            v14 = v13 >> 6;
            if ( v14 >= 0x80 )
            {
              v14 = 127;
            }
            ++*(_DWORD *)(v7 + 3 * v14);
          }
          else
          {
            if ( !*((_BYTE *)this + v6 + 896) )
            {
              ++*(_DWORD *)((char *)this + v6 + 900);
              if ( (unsigned int)dword_1401685F0 > 5 && tlgKeywordOn((__int64)&dword_1401685F0, 0x4000LL) )
              {
                v15 = 0;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>>(
                  v10,
                  byte_140145216,
                  v11,
                  v12,
                  (__int64)&v15);
              }
            }
            v8 = *a3;
          }
          *(_QWORD *)((char *)this + v6 + 936) = 0LL;
LABEL_19:
          *(_QWORD *)((char *)this + v6 + 928) = v8;
          return;
        }
        *((_BYTE *)this + v6 + 896) = 0;
        *(_QWORD *)((char *)this + v6 + 936) = v8;
      }
    }
  }
}
