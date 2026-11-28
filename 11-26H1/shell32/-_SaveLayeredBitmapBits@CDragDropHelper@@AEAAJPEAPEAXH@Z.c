/*
 * XREFs of ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180175EEC
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801F465C (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall CDragDropHelper::_SaveLayeredBitmapBits(CDragDropHelper *this, void **a2, int a3)
{
  int v6; // ebx
  HGLOBAL v7; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  int v12; // r8d
  void *Src; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147467259;
  v7 = GlobalAlloc(0x40u, (unsigned int)(4 * *((_DWORD *)this + 18) * *((_DWORD *)this + 19)) + 24LL);
  *a2 = v7;
  if ( v7 )
  {
    v9 = GlobalLock(v7);
    if ( !v9 )
      goto LABEL_9;
    v10 = *((_QWORD *)this + 10);
    v11 = *((_DWORD *)this + 22);
    v12 = *((_DWORD *)this + 24);
    *v9 = *((_QWORD *)this + 9);
    v9[1] = v10;
    *((_DWORD *)v9 + 4) = v11;
    *((_DWORD *)v9 + 5) = v12;
    if ( a3 )
    {
      Src = 0LL;
      if ( CDragDropHelper::_ApplyAlphaToDragBitmap(this, v11, &Src) )
      {
        v6 = 0;
        memcpy_0(v9 + 3, Src, (unsigned int)(4 * *((_DWORD *)this + 18) * *((_DWORD *)this + 19)));
      }
    }
    else
    {
      v6 = 0;
    }
    GlobalUnlock(*a2);
    if ( v6 < 0 )
    {
LABEL_9:
      GlobalFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v6;
}
