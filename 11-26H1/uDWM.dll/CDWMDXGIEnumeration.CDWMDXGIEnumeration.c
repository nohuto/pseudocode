/*
 * XREFs of ??0CDWMDXGIEnumeration@@AEAA@XZ
 * Callers:
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 * Callees:
 *     <none>
 */

CDWMDXGIEnumeration *__fastcall CDWMDXGIEnumeration::CDWMDXGIEnumeration(CDWMDXGIEnumeration *this)
{
  CDWMDXGIEnumeration *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CDWMDXGIEnumeration::`vftable';
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  return result;
}
