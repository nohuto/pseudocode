/*
 * XREFs of ?EmitUpdateCommands@CDropShadowMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_434c84ae9a7352fc4a510698a96592e3___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_776a7ee29f7d89c28c468aa6576cc161___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_83f238ede26de4eb77976c06b83c797f___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_962f5f364e9edce011b8f57dda910571___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_e1217759f9287144a6f85d771fd13d15___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ed7920f4a40b0df6f785514a67d58840___
 */

char __fastcall DirectComposition::CDropShadowMarshaler::EmitUpdateCommands(
        DirectComposition::CDropShadowMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // di
  int v5; // eax
  DirectComposition::CDropShadowMarshaler *v7; // [rsp+40h] [rbp+20h] BYREF

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2) )
  {
    v5 = *((_DWORD *)this + 4);
    v7 = this;
    if ( (v5 & 0x100) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ed7920f4a40b0df6f785514a67d58840___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x100u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x200) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_e1217759f9287144a6f85d771fd13d15___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x200u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x400) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_962f5f364e9edce011b8f57dda910571___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x400u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x800) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_83f238ede26de4eb77976c06b83c797f___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x800u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x1000) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_776a7ee29f7d89c28c468aa6576cc161___(
              (__int64)this,
              a2,
              (__int64)&v7) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x1000u;
      v5 = *((_DWORD *)this + 4);
    }
    v7 = this;
    if ( (v5 & 0x2000) == 0 )
    {
      return 1;
    }
    if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_434c84ae9a7352fc4a510698a96592e3___(
           (__int64)this,
           a2,
           (__int64)&v7) )
    {
      *((_DWORD *)this + 4) &= ~0x2000u;
      return 1;
    }
  }
  return v4;
}
