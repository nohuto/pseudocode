/*
 * XREFs of ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetSpriteFillBrush(struct tagWND *a1, __int64 a2, bool *a3)
{
  __int64 v5; // r9
  __int64 v6; // rcx
  bool v7; // bl
  unsigned __int64 SolidBrush; // rdi
  __int64 v9; // rcx

  v5 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
  v6 = *(unsigned int *)(v5 + 1068);
  if ( (_DWORD)v6 == -1 && (v6 = *((unsigned int *)a1 + 45), (_DWORD)v6 == -1) )
  {
    v7 = 0;
    if ( (_BYTE)a2 )
    {
      SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, a2, a3, v5) + 21040) + 4736LL);
    }
    else
    {
      v9 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
      SolidBrush = *(_QWORD *)(v9 + 72);
      if ( SolidBrush && SolidBrush <= 0x1F )
      {
        SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, a2, a3, v5) + 21040) + 8 * SolidBrush + 4688);
      }
    }
  }
  else
  {
    v7 = 1;
    SolidBrush = GreCreateSolidBrush(v6);
  }
  *a3 = v7;
  return SolidBrush;
}
