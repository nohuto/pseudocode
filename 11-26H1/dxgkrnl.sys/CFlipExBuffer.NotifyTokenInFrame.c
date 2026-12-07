/*
 * XREFs of ?NotifyTokenInFrame@CFlipExBuffer@@UEAAJAEBVCToken@@PEA_N_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FromToken@CFlipToken@@SAPEBV1@PEBVCToken@@@Z
 *     ?GetRealizationAt@CCompositionBuffer@@IEBAPEAVCBufferRealization@@I@Z
 *     ?NotifyDirty@CCompositionBuffer@@QEAAXAEBUIRegion@@PEBUScrollOptimization@@@Z
 *     ?NotifyFullDirty@CCompositionBuffer@@QEAAXXZ
 *     ?UpdateAttributes@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 *     ?UpdateIndependentFlipState@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipExBuffer::NotifyTokenInFrame(
        CFlipExBuffer *this,
        const struct CToken *a2,
        bool *a3,
        __int64 a4)
{
  const struct CFlipToken *v8; // rsi
  int v9; // edi
  unsigned int v10; // ebp
  char v11; // r13
  struct CBufferRealization *RealizationAt; // rax
  int v13; // r10d
  unsigned int v14; // eax

  *a3 = 0;
  v8 = CFlipToken::FromToken(a2);
  v9 = 0;
  if ( !v8 )
  {
    v9 = -1073741811;
  }
  if ( v9 >= 0 )
  {
    v10 = *((_DWORD *)v8 + 30);
    if ( v10 >= *((_DWORD *)this + 72) )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      v11 = *((_BYTE *)this + 642);
      *((_DWORD *)this + 73) = (*(__int64 (__fastcall **)(const struct CFlipToken *))(*(_QWORD *)v8 + 112LL))(v8);
      if ( *((_DWORD *)this + 99) != v10 )
      {
        *((_DWORD *)this + 99) = v10;
        *a3 = 1;
        if ( (*(unsigned __int8 (__fastcall **)(const struct CToken *))(*(_QWORD *)a2 + 144LL))(a2) )
        {
          *((_BYTE *)this + 642) = 0;
        }
      }
      if ( CFlipExBuffer::UpdateAttributes(this, v8) )
      {
        *a3 = 1;
      }
      if ( CFlipExBuffer::UpdateIndependentFlipState(this, v8) )
      {
        *a3 = 1;
      }
      RealizationAt = CCompositionBuffer::GetRealizationAt(this, v10);
      if ( v13 != *((_DWORD *)RealizationAt + 20) )
      {
        *((_DWORD *)RealizationAt + 20) = v13;
        *a3 = 1;
      }
      if ( a4 )
      {
        v14 = *((_DWORD *)this + 73);
        if ( v14 > *((_DWORD *)this + 66) )
        {
          *((_QWORD *)this + 32) = a4;
          *((_DWORD *)this + 66) = v14;
        }
      }
      if ( v11 )
      {
        CCompositionBuffer::NotifyFullDirty(this);
      }
      else
      {
        CCompositionBuffer::NotifyDirty(
          this,
          *((const struct IRegion **)v8 + 12),
          (const struct CFlipToken *)((char *)v8 + 68));
      }
    }
  }
  return (unsigned int)v9;
}
