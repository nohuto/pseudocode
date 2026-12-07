/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEBU_VECTORL@@PEAU_VECTORFX@@_K_N@Z
 * Callers:
 *     ?bOldPenNominal@DC@@QEAAHAEAVEXFORMOBJ@@J@Z
 * Callees:
 *     bCvtVts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

bool __fastcall EXFORMOBJ::bXform(
        EXFORMOBJ *this,
        const struct _VECTORL *a2,
        struct _VECTORFX *a3,
        __int64 a4,
        char a5)
{
  int *v7; // rbx
  int *v9; // r8
  char *v10; // rdi
  int v11; // edx
  int v13; // ebx

  v7 = (int *)a2;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 2) != 0 )
  {
    v9 = &v7[2 * a4];
    if ( v7 >= v9 )
    {
      return 1;
    }
    else
    {
      v10 = (char *)(a3 - (struct _VECTORFX *)v7);
      while ( (unsigned int)(*v7 + 134217726) <= 0xFFFFFFC )
      {
        v11 = v7[1];
        if ( (unsigned int)(v11 + 134217726) > 0xFFFFFFC )
        {
          break;
        }
        *(int *)((char *)v7 + (_QWORD)v10) = 16 * *v7;
        *(int *)((char *)v7 + (_QWORD)v10 + 4) = 16 * v11;
        v7 += 2;
        if ( v7 >= v9 )
        {
          return 1;
        }
      }
      EngSetLastError(0x216u);
      return 0;
    }
  }
  else
  {
    v13 = bCvtVts(*(_QWORD *)this, v7, (int *)a3, a4, a5);
    if ( !v13 )
    {
      EngSetLastError(0x216u);
    }
    return v13 != 0;
  }
}
