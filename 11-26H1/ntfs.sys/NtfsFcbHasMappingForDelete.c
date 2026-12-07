/*
 * XREFs of NtfsFcbHasMappingForDelete
 * Callers:
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     <none>
 */

bool __fastcall NtfsFcbHasMappingForDelete(__int64 a1, __int64 a2)
{
  char v2; // r12
  _QWORD *v3; // r15
  _QWORD *v4; // rcx
  bool v5; // r8
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rax
  _QWORD *i; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 v16; // rax

  v2 = 0;
  v3 = (_QWORD *)(a2 + 64);
  v4 = *(_QWORD **)(a2 + 64);
  v5 = 0;
  while ( v4 != v3 )
  {
    v6 = (volatile signed __int32 *)(v4 - 21);
    v7 = v4[45];
    if ( !v7 || (*(_DWORD *)(v7 + 24) & 6) == 0 )
    {
      goto LABEL_4;
    }
    v4 = (_QWORD *)*v4;
  }
  v6 = 0LL;
  do
  {
LABEL_4:
    if ( !v6 )
    {
      break;
    }
    for ( i = (_QWORD *)*((_QWORD *)v6 + 21); ; i = (_QWORD *)*i )
    {
      if ( i == v3 )
      {
        v9 = 0LL;
        goto LABEL_10;
      }
      v9 = (volatile signed __int32 *)(i - 21);
      v10 = i[45];
      if ( !v10 || (*(_DWORD *)(v10 + 24) & 6) == 0 )
      {
        break;
      }
    }
    if ( i != (_QWORD *)168 )
    {
      _InterlockedIncrement(v9 + 53);
      v2 = 1;
    }
LABEL_10:
    if ( *((_DWORD *)v6 + 64) == 128 )
    {
      v11 = *((_QWORD *)v6 + 66);
      if ( !v11 )
      {
        goto LABEL_12;
      }
      v13 = *(_QWORD *)(v11 + 64);
      v14 = 0LL;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
      v15 = *(__int64 **)(v11 + 112);
      if ( v15 )
      {
        v16 = *v15;
        if ( *(_QWORD *)(v16 + 32) )
        {
          v14 = v16;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
      if ( v14 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v14 + 16), MmFlushForDelete) )
      {
        v5 = 1;
      }
      else
      {
LABEL_12:
        v5 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v6 + 36) + 16LL), MmFlushForDelete) == 0;
      }
    }
    if ( v2 )
    {
      _InterlockedDecrement(v9 + 53);
      v2 = 0;
    }
    v6 = v9;
  }
  while ( !v5 );
  return v5;
}
