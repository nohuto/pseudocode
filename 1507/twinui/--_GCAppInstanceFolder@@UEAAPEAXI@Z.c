/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1803CE500
 * Callers:
 *     ??_ECAppInstanceFolder@@WCI@EAAPEAXI@Z @ 0x180158700 (--_ECAppInstanceFolder@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1803CE2EC (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  _QWORD *v4; // rax
  void *v5; // rcx
  volatile int *v6; // rdx

  v4 = (_QWORD *)((char *)this + 56);
  v5 = (void *)*((_QWORD *)this + 7);
  *v4 = 0LL;
  CoTaskMemFree(v5);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_QWORD *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 1, v6);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
