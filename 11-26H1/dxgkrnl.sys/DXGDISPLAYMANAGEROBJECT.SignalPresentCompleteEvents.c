/*
 * XREFs of ?SignalPresentCompleteEvents@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@I@Z
 * Callers:
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmGetDisplayManagerReferenceForTarget@@YAJQEAXIPEAPEAVDXGDISPLAYMANAGEROBJECT@@@Z
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     ?SetCompleteEvents@DXGTARGETENTRY@@QEAAXXZ
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::SignalPresentCompleteEvents(struct _LUID a1, unsigned int a2)
{
  ULONG LowPart; // ebx
  int DisplayManagerReferenceForTarget; // edi
  struct DXGDISPLAYMANAGEROBJECT *v5; // rdi
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-20h] BYREF
  void *v11[2]; // [rsp+30h] [rbp-10h] BYREF
  struct _LUID v12; // [rsp+60h] [rbp+20h] BYREF
  struct DXGDISPLAYMANAGEROBJECT *v13; // [rsp+70h] [rbp+30h] BYREF
  ReferenceCounted *v14; // [rsp+78h] [rbp+38h] BYREF

  v12 = a1;
  v11[0] = 0LL;
  LowPart = a1.LowPart;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v11, &v12) )
  {
    v13 = 0LL;
    DisplayManagerReferenceForTarget = DmmGetDisplayManagerReferenceForTarget((DXGADAPTER *)v11[0], a2, &v13);
    if ( DisplayManagerReferenceForTarget >= 0 )
    {
      v5 = v13;
      if ( v13 )
      {
        v14 = v13;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (struct DXGDISPLAYMANAGEROBJECT *)((char *)v13 + 16), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
        v6 = (_QWORD *)((char *)v5 + 104);
        v7 = 0LL;
        if ( (_QWORD *)*v6 != v6 )
        {
          v7 = *v6 - 8LL;
        }
        while ( 1 )
        {
          if ( !v7 )
          {
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
            auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v14, 0LL);
            goto LABEL_14;
          }
          if ( *(_QWORD *)(v7 + 24) == __PAIR64__(v12.HighPart, LowPart) && *(_DWORD *)(v7 + 32) == a2 )
          {
            break;
          }
          v8 = *(_QWORD **)(v7 + 8);
          v7 = (__int64)(v8 - 1);
          if ( v8 == v6 )
          {
            v7 = 0LL;
          }
        }
        DXGTARGETENTRY::SetCompleteEvents((DXGTARGETENTRY *)v7);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
        auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v14, 0LL);
        DisplayManagerReferenceForTarget = 0;
      }
      else
      {
LABEL_14:
        DisplayManagerReferenceForTarget = -1073741275;
      }
    }
  }
  else
  {
    DisplayManagerReferenceForTarget = -1073741811;
  }
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v11, 0LL);
  return (unsigned int)DisplayManagerReferenceForTarget;
}
