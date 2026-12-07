/*
 * XREFs of MiStoreUpdatePagefileHash
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     MiMapPageFileHash
 */

void __fastcall MiStoreUpdatePagefileHash(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r13
  unsigned int v7; // ebp
  int v8; // r9d
  int v9; // r10d
  __int64 v10; // rdi
  _QWORD *v11; // r14
  unsigned int v12; // r11d
  unsigned __int64 v13; // rdx
  int v14; // esi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // [rsp+88h] [rbp+10h]

  v17 = a2;
  v4 = *(_QWORD *)(a2 + 56);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = (_QWORD *)(a3 + 48);
  v12 = 16;
  if ( a4 )
  {
    do
    {
      if ( *v11 == qword_140E363F8 || (v13 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8 * v10 + 96), (v13 & 8) == 0) )
      {
        LODWORD(v16) = v9;
        v14 = 16;
      }
      else
      {
        v14 = (unsigned __int16)v13 >> 12;
        if ( !qword_140E2DB00 || (v13 & 0x10) != 0 )
        {
          v15 = v13;
        }
        else
        {
          v15 = v13 & qword_140E2DB08;
        }
        v16 = HIDWORD(v15);
      }
      if ( (_DWORD)v16 == v9 && v12 == v14 )
      {
        ++v7;
      }
      else
      {
        if ( v12 != 16 )
        {
          MiMapPageFileHash(*(_QWORD *)(v4 + 8LL * v12 + 22304), a3, (unsigned int)v10 - v7, v8, v7);
        }
        v12 = v14;
        v8 = v16;
        v9 = v16;
        v7 = 1;
      }
      a2 = v17;
      v10 = (unsigned int)(v10 + 1);
      ++v11;
      ++v9;
    }
    while ( (unsigned int)v10 < a4 );
    if ( v12 != 16 )
    {
      MiMapPageFileHash(*(_QWORD *)(v4 + 8LL * v12 + 22304), a3, (unsigned int)v10 - v7, v8, v7);
    }
  }
}
