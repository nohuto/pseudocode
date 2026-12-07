/*
 * XREFs of ?UpdateIndependentFlipState@CCompositionSwapchainBuffer@@IEAA_NAEBVCFlipContentToken@@@Z
 * Callers:
 *     ?NotifyFlipContentTokenInFrame@CCompositionSwapchainBuffer@@IEAAJPEBVCFlipContentToken@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall CCompositionSwapchainBuffer::UpdateIndependentFlipState(
        CCompositionSwapchainBuffer *this,
        const struct CFlipContentToken *a2,
        __int64 a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 100);
  if ( v3 == -1 )
  {
    goto LABEL_7;
  }
  LOBYTE(a3) = 0;
  if ( v3 == 4 )
  {
    goto LABEL_3;
  }
  if ( v3 != 1 )
  {
    if ( v3 != 3 )
    {
      return a3;
    }
LABEL_3:
    if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipContentToken *, const struct CFlipContentToken *, __int64))(*(_QWORD *)a2 + 144LL))(
           a2,
           a2,
           a3) )
    {
      *((_DWORD *)this + 100) = 4;
      if ( (*(unsigned __int8 (__fastcall **)(const struct CFlipContentToken *))(*(_QWORD *)a2 + 144LL))(a2)
        && !*((_BYTE *)a2 + 235)
        && !(*(unsigned __int8 (__fastcall **)(CCompositionSwapchainBuffer *))(*(_QWORD *)this + 208LL))(this) )
      {
        LOBYTE(a3) = 0;
        return a3;
      }
    }
    else
    {
      *((_DWORD *)this + 100) = -1;
    }
    goto LABEL_7;
  }
  if ( *((_BYTE *)a2 + 234) )
  {
    *((_DWORD *)this + 100) = -1;
LABEL_7:
    LOBYTE(a3) = 1;
    return a3;
  }
  if ( *((_BYTE *)a2 + 233) && *((_QWORD *)a2 + 32) == *((_QWORD *)this + 69) )
  {
    *((_DWORD *)this + 100) = 2;
    goto LABEL_7;
  }
  return a3;
}
