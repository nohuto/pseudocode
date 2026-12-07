/*
 * XREFs of SepExamineGlobalSaclEx
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     SepExamineSaclEx
 *     SepRmAcquireGlobalSaclReadLock
 *     SepRmGlobalSaclFind
 */

void __fastcall SepExamineGlobalSaclEx(
        PCWCH *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        int *a8,
        _DWORD *a9,
        unsigned __int8 *a10,
        char a11,
        __int64 a12,
        char *a13)
{
  bool *v13; // rdi
  char *v15; // rbx
  __int64 v19; // rcx
  char v20; // al
  bool v21; // cl
  char v22[72]; // [rsp+70h] [rbp-48h] BYREF

  v13 = (bool *)a12;
  v15 = a13;
  if ( a12 && !*(_BYTE *)a12 || a13 && !*a13 )
  {
    a12 = 0LL;
    SepRmAcquireGlobalSaclReadLock();
    if ( (int)SepRmGlobalSaclFind((__int64 **)&a12, 0LL, a1, 0) >= 0 )
    {
      v19 = *(_QWORD *)(a12 + 24);
      if ( v19 )
      {
        LOBYTE(a12) = 0;
        v22[0] = 0;
        SepExamineSaclEx(v19, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, &a12, v22);
        v20 = 1;
        if ( v13 )
        {
          v21 = *v13 || (_BYTE)a12;
          *v13 = v21;
        }
        if ( v15 )
        {
          if ( !*v15 && !v22[0] )
          {
            v20 = 0;
          }
          *v15 = v20;
        }
      }
    }
    ExReleaseResourceLite(&SepRmGlobalSaclLock);
    KeLeaveCriticalRegion();
  }
}
