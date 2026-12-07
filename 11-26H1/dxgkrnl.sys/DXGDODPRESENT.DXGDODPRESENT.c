/*
 * XREFs of ??0DXGDODPRESENT@@QEAA@PEAVADAPTER_DISPLAY@@PEAEE@Z
 * Callers:
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 * Callees:
 *     ??0BLTQUEUE@@QEAA@PEAVDXGDODPRESENT@@IPEAU_KEVENT@@E@Z
 *     memset
 */

DXGDODPRESENT *__fastcall DXGDODPRESENT::DXGDODPRESENT(
        DXGDODPRESENT *this,
        struct ADAPTER_DISPLAY *a2,
        BLTQUEUE *a3,
        unsigned __int8 a4)
{
  unsigned int v8; // edi

  *(_DWORD *)this = *((_DWORD *)a2 + 24);
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 96) = a4;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 77;
  *((_DWORD *)this + 32) = -1;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  memset((char *)this + 16, 0, 0x40uLL);
  v8 = 0;
  for ( *((_QWORD *)this + 1) = a3; v8 < *(_DWORD *)this; a3 = (BLTQUEUE *)((char *)a3 + 3040) )
  {
    BLTQUEUE::BLTQUEUE(a3, this, v8, *(struct _KEVENT **)(*((_QWORD *)a2 + 16) + 4024LL * v8 + 904), a4);
    ++v8;
  }
  return this;
}
