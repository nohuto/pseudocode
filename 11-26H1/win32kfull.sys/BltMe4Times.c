/*
 * XREFs of ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 * Callers:
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 * Callees:
 *     BltIcon
 *     FillRect
 *     GetOemBitmapInfoForCurrentThread
 *     PrepareHDCBITSBitmap
 */

void __fastcall BltMe4Times(int a1, int a2, int a3, HDC a4, struct tagCURSOR *a5, char a6)
{
  int v6; // r15d
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  HDC v14; // r13
  HBRUSH v15; // rsi
  __int16 *OemBitmapInfoForCurrentThread; // rax
  signed int v17; // r12d
  LONG v18; // edi
  LONG v19; // ebx
  LONG v20; // ecx
  int v21; // edi
  unsigned int v22; // esi
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h]
  RECT v31; // [rsp+60h] [rbp-48h] BYREF
  int v32; // [rsp+B0h] [rbp+8h]
  unsigned int v35; // [rsp+D8h] [rbp+30h]

  v32 = a1;
  v6 = a1;
  v9 = 1;
  v14 = (HDC)PrepareHDCBITSBitmap(0LL);
  if ( v14 )
  {
    v35 = a6 & 0x10;
    if ( v35 )
    {
      v15 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 21040) + 4856LL);
    }
    else
    {
      v15 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 21040) + 4712LL);
    }
    v30 = 2LL;
    v29 = (a2 - a3) / 2;
    do
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(v6);
      v17 = 8913094;
      v18 = *OemBitmapInfoForCurrentThread;
      v19 = OemBitmapInfoForCurrentThread[1];
      v20 = v18 + OemBitmapInfoForCurrentThread[2];
      LODWORD(OemBitmapInfoForCurrentThread) = OemBitmapInfoForCurrentThread[3];
      v31.right = v20;
      v31.left = v18;
      v31.top = v19;
      v31.bottom = v19 + (_DWORD)OemBitmapInfoForCurrentThread;
      FillRect(v14, &v31, v15);
      v21 = v29 + v18;
      v22 = v29 + v19;
      v23 = 2LL;
      do
      {
        BltIcon((__int64)v14, v21 + 1, v22, a3, a3, a4, (__int64)a5, (v9 ^ 1) + 1, v17);
        v9 ^= 1u;
        v17 = 6684742;
        --v23;
      }
      while ( v23 );
      v6 = ++v32;
      v28 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 21040);
      if ( v35 )
      {
        v15 = *(HBRUSH *)(v28 + 4816);
      }
      else
      {
        v15 = *(HBRUSH *)(v28 + 4720);
      }
      --v30;
    }
    while ( v30 );
  }
}
