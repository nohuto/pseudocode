/*
 * XREFs of ?Next@CConnectionPointEnum@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z
 * Callers:
 *     ?Skip@CConnectionPointEnum@@UEAAJK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CConnectionPointEnum::Next(
        CConnectionPointEnum *this,
        unsigned int a2,
        struct tagCONNECTDATA *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // r9
  unsigned int i; // edx
  unsigned int v11; // r8d
  __int64 v12; // rax
  IUnknown *v13; // rcx

  v4 = 0;
  if ( a2 )
  {
LABEL_2:
    v9 = *((_QWORD *)this + 2);
    for ( i = *((_DWORD *)this + 6); ; *((_DWORD *)this + 6) = i )
    {
      v11 = *(_DWORD *)(v9 + 20);
      if ( i >= v11 )
      {
        break;
      }
      v12 = *(_QWORD *)(v9 + 8);
      if ( *(_QWORD *)(v12 + 16LL * i) )
      {
        if ( i < v11 )
        {
          v13 = *(IUnknown **)(v12 + 16LL * i);
          a3->pUnk = v13;
          a3->dwCookie = *((_DWORD *)this + 6) + 1;
          ((void (__fastcall *)(IUnknown *))v13->lpVtbl->AddRef)(v13);
          ++*((_DWORD *)this + 6);
          ++a3;
          if ( ++v4 < a2 )
          {
            goto LABEL_2;
          }
        }
        break;
      }
      ++i;
    }
  }
  if ( a4 )
  {
    *a4 = v4;
  }
  return v4 < a2;
}
