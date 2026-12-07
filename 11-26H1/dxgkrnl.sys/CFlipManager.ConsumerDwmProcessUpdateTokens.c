/*
 * XREFs of ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?PrepareUpdateTokens@CEndpointResourceStateManager@@QEAAJPEAUFlipManagerObject@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?SetFlipManagerObjectPreReferenced@CFlipContentToken@@QEAAXPEAUFlipManagerObject@@@Z
 *     _guard_dispatch_icall
 *     _lambda_cfa85ae072c89c165dff36c328ecf84d_::operator()
 */

__int64 __fastcall CFlipManager::ConsumerDwmProcessUpdateTokens(
        CFlipManager *this,
        struct CFlipPresentUpdate *a2,
        struct CFlipManagerToken *a3,
        struct _LIST_ENTRY *a4)
{
  char v4; // zf
  struct CFlipPropertySet *v7; // r8
  int updated; // edi
  char *v11; // r15
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v13; // rax
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY **p_Blink; // rsi
  __int64 v16; // rcx
  _LIST_ENTRY *v17; // rax
  struct _LIST_ENTRY v19; // [rsp+30h] [rbp-28h] BYREF
  struct _LIST_ENTRY *v20; // [rsp+40h] [rbp-18h] BYREF
  char v21; // [rsp+48h] [rbp-10h]
  bool v22; // [rsp+A0h] [rbp+48h] BYREF

  v4 = *((_DWORD *)this + 84) == 2;
  v19.Blink = &v19;
  v7 = (struct CFlipPropertySet *)*((_QWORD *)a2 + 7);
  v19.Flink = &v19;
  updated = CEndpointResourceStateManager::PrepareUpdateTokens(
              (CEndpointResourceStateManager **)this + 13,
              a2,
              v7,
              v4,
              &v19);
  v21 = 1;
  v20 = &v19;
  if ( updated >= 0 )
  {
    v11 = (char *)this - 32;
    CEndpointResourceStateManager::CommitPendingUpdates((CFlipManager *)((char *)this + 104));
    while ( 1 )
    {
      Flink = v19.Flink;
      if ( v19.Flink == &v19 )
      {
        break;
      }
      v13 = v19.Flink->Flink;
      if ( v19.Flink->Flink->Blink != v19.Flink || (Blink = v19.Flink->Blink, Blink->Flink != v19.Flink) )
      {
LABEL_17:
        __fastfail(3u);
      }
      Blink->Flink = v13;
      p_Blink = &Flink[-1].Blink;
      v13->Blink = Blink;
      updated = ObReferenceObjectByPointer(v11, 3u, g_pDxgkCompositionObjectType, 0);
      if ( updated < 0 )
      {
        goto LABEL_13;
      }
      Flink[7].Blink = (_LIST_ENTRY *)*((_QWORD *)a3 + 14);
      CFlipContentToken::SetFlipManagerObjectPreReferenced(
        (CFlipContentToken *)&Flink[-1].Blink,
        (struct FlipManagerObject *)v11);
      Flink[7].Flink = (_LIST_ENTRY *)*((_QWORD *)a2 + 8);
      v16 = *((_QWORD *)a3 + 10);
      if ( v16 )
      {
        LOBYTE(Flink[14].Flink) = *(_BYTE *)(v16 + 28);
        BYTE3(Flink[14].Flink) = *(_BYTE *)(v16 + 85);
        BYTE1(Flink[14].Flink) = *(_BYTE *)(v16 + 86);
        BYTE2(Flink[14].Flink) = *(_BYTE *)(v16 + 84);
        Flink[14].Blink = *(_LIST_ENTRY **)(v16 + 72);
        LODWORD(Flink[15].Flink) = *(_DWORD *)(v16 + 64);
        HIDWORD(Flink[15].Flink) = *(_DWORD *)(v16 + 80);
        Flink[15].Blink = *(_LIST_ENTRY **)(v16 + 56);
      }
      updated = CFlipContentToken::InFrame((CFlipContentToken *)&Flink[-1].Blink, &v22);
      if ( updated >= 0 && ((unsigned __int8 (__fastcall *)(_LIST_ENTRY **))(*p_Blink)[9].Blink)(&Flink[-1].Blink) )
      {
        v17 = a4->Blink;
        if ( v17->Flink != a4 )
        {
          goto LABEL_17;
        }
        Flink->Flink = a4;
        Flink->Blink = v17;
        v17->Flink = Flink;
        a4->Blink = Flink;
      }
      else
      {
LABEL_13:
        ((void (__fastcall *)(_LIST_ENTRY **))(*p_Blink)[3].Blink)(&Flink[-1].Blink);
        if ( Flink != (_LIST_ENTRY *)8 )
        {
          ((void (__fastcall *)(_LIST_ENTRY **, __int64))(*p_Blink)->Flink)(&Flink[-1].Blink, 1LL);
        }
        if ( updated < 0 )
        {
          break;
        }
      }
    }
  }
  v21 = 0;
  lambda_cfa85ae072c89c165dff36c328ecf84d_::operator()((_QWORD **)&v20);
  return (unsigned int)updated;
}
