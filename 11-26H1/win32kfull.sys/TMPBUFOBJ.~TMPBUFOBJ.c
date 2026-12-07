/*
 * XREFs of ??1TMPBUFOBJ@@QEAA@XZ
 * Callers:
 *     NtGdiScaleValues
 * Callees:
 *     ??1?$AutoResource@$1?FreeTmpBuffer@@YAXPEAX@Z@@QEAA@XZ
 */

void __fastcall TMPBUFOBJ::~TMPBUFOBJ(TMPBUFOBJ *this)
{
  AutoResource<&void FreeTmpBuffer(void *)>::~AutoResource<&void FreeTmpBuffer(void *)>((__int64 *)this);
}
