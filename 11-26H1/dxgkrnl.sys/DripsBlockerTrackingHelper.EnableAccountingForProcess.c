/*
 * XREFs of ?EnableAccountingForProcess@DripsBlockerTrackingHelper@@QEAAX_KPEAU_EPROCESS@@_N@Z
 * Callers:
 *     ?EnableCoreDripsBlockerAccountingForProcess@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 * Callees:
 *     ?EnableEntryAccounting@DripsBlockerTrackingHelper@@IEAAXII_N@Z
 *     __security_check_cookie
 */

void __fastcall DripsBlockerTrackingHelper::EnableAccountingForProcess(
        DripsBlockerTrackingHelper *this,
        __int64 a2,
        struct _EPROCESS *a3,
        char a4)
{
  __int64 ProcessImageFileName; // rax
  const char *v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _BYTE *v13; // rax
  SIZE_T v14; // rbx
  unsigned int i; // esi
  __int64 v16; // rcx
  char *v17; // rdi
  __int64 j; // rbx
  _OWORD Source2[2]; // [rsp+20h] [rbp-58h] BYREF
  char v20; // [rsp+40h] [rbp-38h]

  v20 = 0;
  memset(Source2, 0, sizeof(Source2));
  if ( a3 )
  {
    ProcessImageFileName = PsGetProcessImageFileName((__int64)a3);
    v8 = File;
    if ( ProcessImageFileName )
    {
      v8 = (const char *)ProcessImageFileName;
    }
  }
  else
  {
    v8 = "ExternalActivation";
  }
  v9 = Source2;
  v10 = 33LL;
  v11 = 2147483646LL;
  while ( v11 )
  {
    if ( *v8 )
    {
      *v9++ = *v8++;
      --v11;
      if ( --v10 )
      {
        continue;
      }
    }
    if ( !v10 )
    {
      *(v9 - 1) = 0;
      LOBYTE(Source2[0]) = 0;
      return;
    }
    break;
  }
  *v9 = 0;
  v12 = 33LL;
  v13 = Source2;
  do
  {
    if ( !*v13 )
    {
      break;
    }
    ++v13;
    --v12;
  }
  while ( v12 );
  v14 = (33 - v12) & -(__int64)(v12 != 0);
  if ( v12 )
  {
    if ( v14 )
    {
      for ( i = 0; i < 0x40; ++i )
      {
        v16 = 4720LL * i;
        v17 = (char *)this + v16;
        if ( *((_BYTE *)this + v16 + 104)
          && *(_QWORD *)v17 == a2
          && RtlCompareMemory((char *)this + (v16 | 8), Source2, v14) == v14 )
        {
          for ( j = 0LL; (unsigned int)j < *((_DWORD *)v17 + 11); j = (unsigned int)(j + 1) )
          {
            if ( *(_DWORD *)&v17[72 * j + 144] )
            {
              DripsBlockerTrackingHelper::EnableEntryAccounting(this, i, j, a4);
            }
          }
          return;
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 856;
  }
}
