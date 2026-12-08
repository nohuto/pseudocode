/*
 * XREFs of ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetSpriteFillBrush(struct tagWND *a1, __int64 a2, bool *a3)
{
  __int64 v5; // rcx
  bool v6; // bl
  unsigned __int64 SolidBrush; // rdi
  __int64 v8; // rcx

  v5 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 1068LL);
  if ( (_DWORD)v5 == -1 && (v5 = *((unsigned int *)a1 + 45), (_DWORD)v5 == -1) )
  {
    v6 = 0;
    if ( (_BYTE)a2 )
    {
      SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, a2) + 21040) + 4736LL);
    }
    else
    {
      v8 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
      SolidBrush = *(_QWORD *)(v8 + 72);
      if ( SolidBrush && SolidBrush <= 0x1F )
      {
        SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, a2) + 21040) + 8 * SolidBrush + 4688);
      }
    }
  }
  else
  {
    v6 = 1;
    SolidBrush = GreCreateSolidBrush(v5);
  }
  *a3 = v6;
  return SolidBrush;
}
