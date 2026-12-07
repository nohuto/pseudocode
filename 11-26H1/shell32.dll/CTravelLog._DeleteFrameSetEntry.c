/*
 * XREFs of ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ
 *     ?Size@CTravelEntry@@QEAAKXZ
 */

void __fastcall CTravelLog::_DeleteFrameSetEntry(CTravelLog *this, struct IUnknown *a2, struct CTravelEntry *a3)
{
  struct CTravelEntry *v3; // rbx
  struct CTravelEntry *v5; // rax
  BOOL v7; // edi
  CTravelEntry *v8; // rbp
  struct CTravelEntry *v9; // rax
  CTravelEntry *v10; // rbp
  struct CTravelEntry *v11; // rax

  if ( a3 )
  {
    v3 = a3;
    v5 = a3;
    v7 = 1;
    while ( v5 != *((struct CTravelEntry **)this + 5) )
    {
      v5 = (struct CTravelEntry *)*((_QWORD *)v5 + 16);
      if ( !v5 )
      {
        do
        {
          v8 = v3;
          v9 = v3;
          v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 16);
          v7 = v7 && *((_DWORD *)v9 + 9) == 2;
          *((_DWORD *)this + 8) -= CTravelEntry::Size(v8);
          CTravelEntry::RemoveSelf(v8);
        }
        while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v7) );
        return;
      }
    }
    do
    {
      if ( v3 == *((struct CTravelEntry **)this + 7) )
      {
        *((_QWORD *)this + 7) = *((_QWORD *)v3 + 16);
      }
      v10 = v3;
      v11 = v3;
      v3 = (struct CTravelEntry *)*((_QWORD *)v3 + 15);
      v7 = v7 && *((_DWORD *)v11 + 9) == 2;
      *((_DWORD *)this + 8) -= CTravelEntry::Size(v10);
      CTravelEntry::RemoveSelf(v10);
    }
    while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v7) );
  }
}
