/*
 * XREFs of ??0PATH@@QEAA@XZ
 * Callers:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@XZ
 *     NtGdiFastPolyPolyline
 * Callees:
 *     <none>
 */

PATH *__fastcall PATH::PATH(PATH *this)
{
  PATH_CORE::PATH_CORE((__int64)this + 24);
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  return this;
}
