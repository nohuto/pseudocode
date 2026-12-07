/*
 * XREFs of ?PrepareUpdateTokens@CEndpointResourceStateManager@@QEAAJPEAUFlipManagerObject@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareUpdateTokens(
        CEndpointResourceStateManager **this,
        struct FlipManagerObject *a2,
        struct CFlipPropertySet *a3,
        char a4,
        struct _LIST_ENTRY *a5)
{
  CEndpointResourceStateManager *v5; // rax
  int v9; // edx
  __int64 v10; // r9
  char v11; // cl
  CEndpointResourceStateManager *v12; // rbx
  __int64 v13; // r9
  CContentResourceState *v14; // rcx
  __int64 v15; // rax
  int v16; // edi
  _LIST_ENTRY *i; // rax
  __int64 v19; // r8
  char v20; // al
  __int64 v21; // rdi
  int UpdateTokens; // eax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r8

  v5 = *this;
  v9 = 0;
  while ( v5 != (CEndpointResourceStateManager *)this )
  {
    v10 = (__int64)v5 + 24;
    if ( !v5 )
    {
      v10 = 32LL;
    }
    v11 = *(_BYTE *)v10;
    if ( (*(_BYTE *)v10 & 1) != 0 )
    {
      v11 |= 4u;
      *(_BYTE *)v10 = v11;
    }
    if ( (v11 & 2) != 0 )
    {
      *(_BYTE *)v10 = v11 | 8;
    }
    v5 = *(CEndpointResourceStateManager **)v5;
  }
  v12 = this[2];
  v13 = 64LL;
  while ( v12 != (CEndpointResourceStateManager *)(this + 2) )
  {
    v14 = (CEndpointResourceStateManager *)((char *)v12 - 8);
    if ( !v12 )
    {
      v14 = 0LL;
    }
    v15 = (__int64)v12 + 16;
    if ( !v12 )
    {
      v15 = 24LL;
    }
    if ( *(_QWORD *)(*(_QWORD *)v15 + 48LL) )
    {
      v19 = (__int64)v12 + 24;
      if ( !v12 )
      {
        v19 = 32LL;
      }
      v20 = *(_BYTE *)v19;
      if ( (*(_BYTE *)v19 & 1) != 0 )
      {
        v20 |= 4u;
        *(_BYTE *)v19 = v20;
      }
      if ( (v20 & 2) != 0 )
      {
        *(_BYTE *)v19 = v20 | 8;
      }
      v21 = (__int64)v12 + 56;
      if ( !v12 )
      {
        v21 = 64LL;
      }
      if ( (*(_BYTE *)v21 & 1) != 0 )
      {
        UpdateTokens = CContentResourceState::CreateUpdateTokens(v14, this, a3, a4, a5);
        *(_BYTE *)v21 |= 2u;
        v9 = UpdateTokens;
        v13 = 64LL;
      }
    }
    v12 = *(CEndpointResourceStateManager **)v12;
    v16 = v9;
    if ( v9 < 0 )
    {
      for ( i = a5->Flink; a5->Flink != a5; v9 = v16 )
      {
        Flink = i->Flink;
        if ( i->Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        if ( i != (_LIST_ENTRY *)8 )
        {
          ((void (__fastcall *)(_LIST_ENTRY **, __int64, _LIST_ENTRY *, __int64))i[-1].Blink->Flink)(
            &i[-1].Blink,
            1LL,
            Blink,
            v13);
        }
        i = a5->Flink;
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
