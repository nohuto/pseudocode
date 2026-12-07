/*
 * XREFs of ?GetInfo@CCompositionSwapchainBuffer@@UEBAJPEAUCSM_BUFFER_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlipManagerCreateFlipObjectHandle@@YAJ_KPEAPEAX@Z
 */

__int64 __fastcall CCompositionSwapchainBuffer::GetInfo(CCompositionSwapchainBuffer *this, void **a2)
{
  int FlipObjectHandle; // ecx
  __int128 v5; // xmm0

  FlipObjectHandle = FlipManagerCreateFlipObjectHandle(*((_QWORD *)this + 90), a2 + 145);
  if ( FlipObjectHandle >= 0 )
  {
    *(_DWORD *)a2 = 3;
    a2[1] = (void *)*((_QWORD *)this + 2);
    *((_OWORD *)a2 + 1) = *((_OWORD *)this + 3);
    *((_OWORD *)a2 + 2) = *((_OWORD *)this + 4);
    *((_OWORD *)a2 + 3) = *((_OWORD *)this + 5);
    *((_OWORD *)a2 + 4) = *((_OWORD *)this + 6);
    *((_OWORD *)a2 + 5) = *((_OWORD *)this + 7);
    *((_OWORD *)a2 + 6) = *((_OWORD *)this + 8);
    *((_OWORD *)a2 + 7) = *((_OWORD *)this + 9);
    *((_OWORD *)a2 + 8) = *((_OWORD *)this + 10);
    v5 = *((_OWORD *)this + 11);
    *((_DWORD *)a2 + 40) = 0;
    *((_OWORD *)a2 + 9) = v5;
    *((_DWORD *)a2 + 41) = *((_DWORD *)this + 72);
    a2[146] = (void *)*((_QWORD *)this + 91);
  }
  return (unsigned int)FlipObjectHandle;
}
