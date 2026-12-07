/*
 * XREFs of ??0CFlipPresentUpdate@@QEAA@_K0_N@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     <none>
 */

CFlipPresentUpdate *__fastcall CFlipPresentUpdate::CFlipPresentUpdate(
        CFlipPresentUpdate *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // r11
  CFlipPresentUpdate *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  v4 = (__int64)this + 32;
  v5 = (_QWORD *)(((unsigned __int64)this + 24) & -(__int64)((CFlipPresentUpdate *)((char *)this + 16) != 0LL));
  if ( this == (CFlipPresentUpdate *)-16LL )
  {
    v4 = 8LL;
  }
  *v5 = v5;
  *(_QWORD *)v4 = v5;
  *(_QWORD *)this = &CFlipPresentUpdate::`vftable'{for `CFlipTokenOperation'};
  *((_QWORD *)this + 2) = &CFlipPresentUpdate::`vftable'{for `CFlipQueuedObject'};
  result = this;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = a2;
  *((_BYTE *)this + 72) = a4;
  *((_QWORD *)this + 10) = a3;
  *((_DWORD *)this + 22) = 0;
  return result;
}
