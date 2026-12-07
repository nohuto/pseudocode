/*
 * XREFs of ?UpdateIndependentFlipState@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callers:
 *     ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

char __fastcall CFlipExBuffer::UpdateIndependentFlipState(CFlipExBuffer *this, const struct CFlipToken *a2)
{
  int v2; // eax
  char v5; // bl
  char v6; // al

  v2 = *((_DWORD *)this + 100);
  if ( v2 == -1 )
  {
    return 1;
  }
  v5 = 0;
  if ( v2 != 4 )
  {
    if ( v2 != 1 )
    {
      if ( v2 != 3 )
      {
        return v5;
      }
      goto LABEL_3;
    }
    if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 176LL))(a2) )
    {
      *((_DWORD *)this + 100) = -1;
    }
    else
    {
      if ( !*((_BYTE *)a2 + 580) || *((_QWORD *)a2 + 75) != *((_QWORD *)this + 69) )
      {
        return v5;
      }
      *((_DWORD *)this + 100) = 2;
    }
    return 1;
  }
LABEL_3:
  v6 = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( v6 )
  {
    v5 = *((_BYTE *)this + 641);
  }
  else
  {
    v5 = 1;
  }
  *((_DWORD *)this + 100) = v6 != 0 ? 4 : -1;
  return v5;
}
