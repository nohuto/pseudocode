/*
 * XREFs of MiLogSlabEntriesDemote
 * Callers:
 *     MiDemoteSlabEntries
 *     MiFreeUnusedSlabPages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall MiLogSlabEntriesDemote(unsigned __int16 **a1, unsigned int a2)
{
  __int64 v3; // rdx
  unsigned __int16 *CurrentIrql; // rbx
  unsigned __int16 *v6; // r8
  bool v7; // al
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned __int8 *v12; // rdx
  unsigned __int8 v13; // r9
  unsigned __int16 *v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned int i; // esi
  bool v19; // al
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int16 *v22; // rax
  unsigned int v23; // ecx
  bool v24; // al
  unsigned __int16 *v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-95h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int64 v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v33; // [rsp+50h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+60h] [rbp-69h] BYREF
  __int64 *v35; // [rsp+80h] [rbp-49h]
  __int64 v36; // [rsp+88h] [rbp-41h]
  unsigned int *v37; // [rsp+90h] [rbp-39h]
  __int64 v38; // [rsp+98h] [rbp-31h]
  int *v39; // [rsp+A0h] [rbp-29h]
  __int64 v40; // [rsp+A8h] [rbp-21h]
  __int64 *v41; // [rsp+B0h] [rbp-19h]
  __int64 v42; // [rsp+B8h] [rbp-11h]
  __int64 *v43; // [rsp+C0h] [rbp-9h]
  __int64 v44; // [rsp+C8h] [rbp-1h]
  __int64 *v45; // [rsp+D0h] [rbp+7h]
  __int64 v46; // [rsp+D8h] [rbp+Fh]

  v29 = a2;
  v3 = 0LL;
  if ( !*(_QWORD *)&qword_140E369A0 )
  {
    return;
  }
  CurrentIrql = (unsigned __int16 *)KeGetCurrentIrql();
  v33 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 2;
    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, v3);
    v3 = 0LL;
  }
  v6 = a1[11];
  if ( !v6 )
  {
    v17 = v29;
    for ( i = 0; i < 9; ++i )
    {
      if ( a1[i + 1] )
      {
        if ( **(_DWORD **)&qword_140E369A0 > 5u )
        {
          v19 = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL);
          v3 = 0LL;
          if ( v19 )
          {
            v31 = v21;
            v35 = &v31;
            v36 = 8LL;
            v37 = &v28;
            v22 = *a1;
            v28 = i;
            v38 = 4LL;
            v23 = *v22;
            v39 = (int *)&v27;
            v41 = (__int64 *)&v30;
            v43 = &v32;
            v27 = v23;
            v40 = 4LL;
            v30 = v17;
            v42 = 4LL;
            v32 = 0x1000000LL;
            v44 = 8LL;
            tlgWriteAgg(v20, (unsigned __int8 *)&byte_14005C623, v20, 7u, (unsigned __int8 *)&v34);
            v3 = 0LL;
          }
        }
      }
    }
    LOBYTE(CurrentIrql) = (_BYTE)v33;
    if ( **(_DWORD **)&qword_140E369A0 <= 5u )
    {
      goto LABEL_21;
    }
    v24 = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL);
    v3 = 0LL;
    if ( !v24 )
    {
      goto LABEL_21;
    }
    v13 = 6;
    v12 = (unsigned __int8 *)&byte_14005C30F;
    v33 = a1[10];
    v35 = (__int64 *)&v33;
    v25 = *a1;
    v36 = 8LL;
    v26 = *v25;
    v37 = &v28;
    v39 = (int *)&v27;
    v41 = &v31;
    v28 = v26;
    v16 = v8;
    v38 = 4LL;
    v27 = v29;
    v40 = 4LL;
    v42 = 8LL;
    goto LABEL_20;
  }
  if ( a1[*((unsigned int *)v6 + 32) + 1] )
  {
    if ( **(_DWORD **)&qword_140E369A0 > 5u )
    {
      v7 = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000400LL);
      v3 = 0LL;
      if ( v7 )
      {
        v29 = v9;
        v32 = v11;
        v35 = &v32;
        v12 = (unsigned __int8 *)&word_14005C58E;
        v36 = 8LL;
        v37 = &v29;
        v13 = 8;
        v38 = 4LL;
        v30 = *(_DWORD *)(v8 + 132);
        v39 = (int *)&v30;
        v14 = *a1;
        v40 = 4LL;
        v15 = *v14;
        v41 = (__int64 *)&v27;
        v43 = (__int64 *)&v28;
        v45 = &v31;
        v27 = v15;
        v16 = v10;
        v42 = 4LL;
        v28 = a2;
        v44 = 4LL;
        v46 = 8LL;
LABEL_20:
        v31 = 0x1000000LL;
        tlgWriteAgg(v16, v12, v8, v13, (unsigned __int8 *)&v34);
        v3 = 0LL;
      }
    }
  }
LABEL_21:
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = (_BYTE)CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8((unsigned __int8)CurrentIrql);
}
