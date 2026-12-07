/*
 * XREFs of DeleteStringPropertyAtoms
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     __security_check_cookie
 *     GetCurrentProcessAtomTable
 *     UserDeleteAtomFromAtomTable
 */

void __fastcall DeleteStringPropertyAtoms(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v4; // rcx
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  struct _RTL_ATOM_TABLE *CurrentProcessAtomTable; // rbp
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  int v13; // esi
  unsigned __int16 *v14; // rdi
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v18[48]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE v19[48]; // [rsp+58h] [rbp-50h] BYREF

  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v18,
    *(unsigned __int64 **)(a1 + 144),
    a3);
  v4 = v18;
  if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) + 4LL) )
  {
LABEL_15:
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v4);
    return;
  }
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v18);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v8 = v7 & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v8 + 808) & 0x4000000) == 0 )
  {
    v17 = 0;
    CurrentProcessAtomTable = (struct _RTL_ATOM_TABLE *)GetCurrentProcessAtomTable(&v17, (void **)v7);
    if ( (v17 & 0xFFFFFFFD) != 0 )
    {
      SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        (__int64)v19,
        *(unsigned __int64 **)(a1 + 144),
        v10);
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
      v13 = *(_DWORD *)(v12 + 4);
      if ( v13 )
      {
        v14 = (unsigned __int16 *)(v12 + 16);
        do
        {
          v15 = v14[1];
          if ( (v15 & 2) != 0 )
          {
            v16 = *v14;
            if ( (_WORD)v16 )
            {
              if ( (v15 & 0x10) == 0 && *((_DWORD *)v14 + 1) == *(_DWORD *)(v8 + 308) )
              {
                UserDeleteAtomFromAtomTable(CurrentProcessAtomTable, v16, v11);
                *v14 = 0;
              }
            }
          }
          v14 += 8;
          --v13;
        }
        while ( v13 );
      }
      v4 = v19;
      goto LABEL_15;
    }
  }
}
