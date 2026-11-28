/*
 * XREFs of ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5B00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x1803F4624 (-GetResponse@InterruptButton@@QEAA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5C70 (-OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1803FED88 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

void __fastcall ConflictItemTile::OnEvent(ConflictItemTile *this, struct DirectUI::Event *a2)
{
  DirectUI::Value *Value; // rbx
  int Int; // edi
  DirectUI::Element *v6; // rcx
  unsigned int Response; // ebx
  __int64 AggregatedInterruptResponseFromSingle; // rax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  struct UID (__high *v12)(void); // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h] BYREF
  void *v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+48h] [rbp-30h]

  if ( *((_DWORD *)a2 + 5)
    || (v12 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12)) )
  {
    InterruptButton::OnEvent(this, a2);
  }
  else
  {
    Value = DirectUI::Element::GetValue(this, ConflictItemTile::TileTypeProp, 2, 0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    v6 = this;
    v13 = *(_QWORD *)a2;
    if ( Int == 3 )
    {
      v14 = ConflictItemTile::LaunchDialog;
    }
    else
    {
      v14 = ConflictItemTile::InterruptClick;
      Response = InterruptButton::GetResponse(this);
      AggregatedInterruptResponseFromSingle = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                                1LL,
                                                Response);
      v9 = *((_QWORD *)this + 29);
      v10 = Response - 4;
      if ( v10 )
      {
        v11 = v10 - 5;
        if ( v11 )
        {
          if ( v11 == 1 )
            *(_DWORD *)(v9 + 16) = 2;
        }
        else
        {
          *(_DWORD *)(v9 + 16) = 1;
        }
      }
      else
      {
        *(_DWORD *)(v9 + 16) = 0;
      }
      v15 = AggregatedInterruptResponseFromSingle;
      v6 = this;
    }
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)&v13, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    DirectUI::Element::OnEvent(this, a2);
  }
}
