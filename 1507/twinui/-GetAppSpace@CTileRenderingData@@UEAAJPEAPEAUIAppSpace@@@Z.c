/*
 * XREFs of ?GetAppSpace@CTileRenderingData@@UEAAJPEAPEAUIAppSpace@@@Z @ 0x180335DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRenderingData::GetAppSpace(CTileRenderingData *this, struct IAppSpace **a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( *((_QWORD *)this + 24) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppSpace **))this + 24))(
             *((_QWORD *)this + 24),
             &GUID_467cce02_6934_446c_99cf_48d4d126c0d6,
             a2);
  return result;
}
