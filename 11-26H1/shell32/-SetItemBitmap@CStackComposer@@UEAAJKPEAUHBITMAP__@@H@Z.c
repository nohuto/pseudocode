/*
 * XREFs of ?SetItemBitmap@CStackComposer@@UEAAJKPEAUHBITMAP__@@H@Z @ 0x18053C6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::SetItemBitmap(CStackComposer *this, unsigned int a2, HBITMAP a3, int a4)
{
  __int64 result; // rax
  __int64 v6; // rdi
  _OWORD pv[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 2147942487LL;
  if ( a2 < 3 )
  {
    v6 = 3LL * a2;
    *((_QWORD *)this + v6 + 1) = a3;
    *((_DWORD *)this + 2 * v6 + 4) = a4;
    if ( a3 )
    {
      memset(pv, 0, sizeof(pv));
      GetObjectW(a3, 32, pv);
      *(_QWORD *)((char *)this + 8 * v6 + 20) = *(_QWORD *)((char *)pv + 4);
    }
    *((_DWORD *)this + 27) = 0;
    return 0LL;
  }
  return result;
}
