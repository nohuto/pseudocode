/*
 * XREFs of ?ReportSegment@VIDMM_SEGMENT@@QEBAXXZ
 * Callers:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ReportState
 * Callees:
 *     McTemplateK0qpxxxqqxpu_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReportSegment(VIDMM_SEGMENT *this, __int64 a2, __int64 a3)
{
  int v3; // [rsp+40h] [rbp-38h]

  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0qpxxxqqxpu_EtwWriteTransfer(
      (__int64)this,
      *((_QWORD *)this + 1),
      a3,
      (unsigned __int16)(*((_WORD *)this + 35) + 1),
      *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
      *((_QWORD *)this + 3),
      *((_QWORD *)this + 4),
      *((_QWORD *)this + 5),
      v3,
      *((_DWORD *)this + 16),
      *((_QWORD *)this + 10),
      *((_QWORD *)this + 31),
      *((_BYTE *)this + 104));
  }
}
