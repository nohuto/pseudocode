/*
 * XREFs of RtlpHpSegSetNotifyOnEmpty
 * Callers:
 *     MiUpdateNonPagedPoolNoSteal
 *     MmBuildMdlForNonPagedPool
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpSegSetNotifyOnEmpty(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  int v4; // r10d
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  char v9; // r11
  char v10; // r10
  unsigned __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx

  v4 = a2;
  if ( (*(_BYTE *)(a1 + 13) & 0x20) == 0 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)a1 & a2;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v6 + 16) ^ v6) != a1
    || (v7 = v6 + 32 * ((unsigned __int64)(unsigned int)(v4 - v6) >> *(_BYTE *)(a1 + 8)),
        v8 = v7 - 32LL * *(unsigned __int8 *)(v7 + 26),
        (*(_BYTE *)(v8 + 24) & 3) != 3) )
  {
    NT_ASSERT("StartDescriptor != ((void *)0)");
  }
  v9 = *(_BYTE *)(a1 + 8);
  v10 = *(_BYTE *)(v8 + 24);
  v11 = (*(_QWORD *)a1 & v8) + ((unsigned int)((__int64)(v8 - (*(_QWORD *)a1 & v8)) >> 5) << v9);
  if ( (v10 & 0x18) != 0 )
  {
    v12 = 0LL;
    if ( (v10 & 0x1C) == 8 )
    {
      v13 = (unsigned __int16)qword_140E278C8 ^ (unsigned __int64)(unsigned __int16)(*(_WORD *)(v11 + 40) ^ (v11 >> 12));
    }
    else
    {
      v13 = 0LL;
    }
  }
  else
  {
    v12 = (*(_QWORD *)a1 & v8) + ((unsigned int)((__int64)(v8 - (*(_QWORD *)a1 & v8)) >> 5) << *(_BYTE *)(a1 + 8));
    v13 = *(unsigned __int8 *)(v8 + 31) << v9;
  }
  _InterlockedOr((volatile signed __int32 *)(v8 + 8), 4u);
  *a3 = v13;
  return v12;
}
