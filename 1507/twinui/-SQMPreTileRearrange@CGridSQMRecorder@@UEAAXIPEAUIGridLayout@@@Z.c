/*
 * XREFs of ?SQMPreTileRearrange@CGridSQMRecorder@@UEAAXIPEAUIGridLayout@@@Z @ 0x180584A40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z @ 0x180584EB8 (-_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z.c)
 */

void __fastcall CGridSQMRecorder::SQMPreTileRearrange(CGridSQMRecorder *this, unsigned int a2, struct IGridLayout *a3)
{
  int v5; // [rsp+50h] [rbp+8h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 16) = 1;
  CGridSQMRecorder::_GatherTileData(
    this,
    a2,
    a3,
    (unsigned int *)this + 167,
    (unsigned int *)this + 168,
    (unsigned int *)this + 169,
    (unsigned int *)this + 176);
  (*(void (__fastcall **)(struct IGridLayout *, int *, char *))(*(_QWORD *)a3 + 296LL))(a3, &v5, &v6);
  *((_DWORD *)this + 149) = v5;
  *((_QWORD *)this + 70) = GetTickCount64();
}
