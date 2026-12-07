/*
 * XREFs of ?CreateCompositionFrame@CTokenManager@@UEAAJAEBUCOMPOSITION_FRAME_INFO@@PEAPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::CreateCompositionFrame(
        CTokenManager *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        struct ICompositionFrame **a3)
{
  unsigned int v6; // ebp
  struct ICompositionFrame *Pool2; // rax
  struct ICompositionFrame *v8; // rbx
  __int64 v9; // rcx

  v6 = -1073741801;
  Pool2 = (struct ICompositionFrame *)ExAllocatePool2(POOL_FLAG_PAGED, 0x130uLL, 'fcMT');
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = 1LL;
    *(_QWORD *)Pool2 = &CCompositionFrame::`vftable';
    *((_DWORD *)Pool2 + 2) = 1;
    *((_OWORD *)Pool2 + 2) = *(_OWORD *)a2;
    *((_OWORD *)Pool2 + 3) = *((_OWORD *)a2 + 1);
    *((_OWORD *)Pool2 + 4) = *((_OWORD *)a2 + 2);
    *((_OWORD *)Pool2 + 5) = *((_OWORD *)a2 + 3);
    *((_OWORD *)Pool2 + 6) = *((_OWORD *)a2 + 4);
    *((_OWORD *)Pool2 + 7) = *((_OWORD *)a2 + 5);
    *((_OWORD *)Pool2 + 8) = *((_OWORD *)a2 + 6);
    *((_OWORD *)Pool2 + 9) = *((_OWORD *)a2 + 7);
    *((_OWORD *)Pool2 + 10) = *((_OWORD *)a2 + 8);
    *((_QWORD *)Pool2 + 22) = *((_QWORD *)a2 + 18);
    if ( (*((_QWORD *)this + 2))++ == -1LL )
    {
      *((_QWORD *)this + 2) = 1LL;
    }
    else
    {
      v9 = *((_QWORD *)this + 2);
    }
    *((_QWORD *)Pool2 + 23) = v9;
    *((_DWORD *)Pool2 + 48) = 0;
    *((_QWORD *)Pool2 + 25) = 0LL;
    *((_QWORD *)Pool2 + 26) = 0LL;
    *((_BYTE *)Pool2 + 216) = 0;
    *((_QWORD *)Pool2 + 28) = 0LL;
    *((_QWORD *)Pool2 + 29) = 0LL;
    *((_WORD *)Pool2 + 120) = 0;
    *((_BYTE *)Pool2 + 242) = 0;
    *((_QWORD *)Pool2 + 37) = this;
    *((_QWORD *)Pool2 + 32) = (char *)Pool2 + 248;
    *((_QWORD *)Pool2 + 31) = (char *)Pool2 + 248;
    *((_QWORD *)Pool2 + 34) = (char *)Pool2 + 264;
    *((_QWORD *)Pool2 + 33) = (char *)Pool2 + 264;
    *((_QWORD *)Pool2 + 36) = (char *)Pool2 + 280;
    *((_QWORD *)Pool2 + 35) = (char *)Pool2 + 280;
    (**(void (__fastcall ***)(CTokenManager *))this)(this);
    v6 = 0;
    *a3 = v8;
  }
  return v6;
}
