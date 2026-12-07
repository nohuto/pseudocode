/*
 * XREFs of DrvDbDeleteObjectRegKey
 * Callers:
 *     DrvDbDispatchDeviceId
 *     DrvDbDispatchDriverFile
 *     DrvDbDispatchDriverInfFile
 *     DrvDbDispatchDriverPackage
 * Callees:
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetObjectDatabaseNode
 *     DrvDbReleaseDatabaseNodeBaseKey
 */

__int64 __fastcall DrvDbDeleteObjectRegKey(__int64 *a1, int a2, wchar_t *a3, unsigned int a4)
{
  int ObjectDatabaseNode; // eax
  __int64 v8; // r8
  const UNICODE_STRING *v9; // rsi
  int v10; // ebx
  int v11; // eax
  char v12; // r12
  const UNICODE_STRING *v13; // r14
  int v14; // eax
  __int64 v15; // r8
  HANDLE v17; // [rsp+20h] [rbp-10h] BYREF
  const UNICODE_STRING *v18; // [rsp+28h] [rbp-8h] BYREF
  wchar_t *v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+58h]

  v20 = a4;
  v19 = a3;
  v18 = 0LL;
  ObjectDatabaseNode = DrvDbGetObjectDatabaseNode((__int64)a1, a3, &v19, &v18, 0LL);
  v9 = v18;
  v10 = ObjectDatabaseNode;
  if ( ObjectDatabaseNode >= 0 )
  {
    if ( v18 )
    {
      v11 = DrvDbAcquireDatabaseNodeBaseKey(a1, (__int64)v18, a2, &v17);
      v10 = v11;
      if ( v11 >= 0 )
      {
        v10 = DrvDbDeleteObjectSubKey(a1, v17, v19, a4);
      }
      else if ( v11 == -1073740697 )
      {
        v10 = -1073741662;
      }
    }
    else
    {
      v12 = 0;
      v13 = (const UNICODE_STRING *)a1[2];
      if ( v13 != (const UNICODE_STRING *)(a1 + 2) )
      {
        do
        {
          v9 = v13;
          v14 = DrvDbAcquireDatabaseNodeBaseKey(a1, (__int64)v13, a2, &v17);
          v10 = v14;
          if ( v14 == -1073740697 )
          {
            v10 = -1073741662;
          }
          else
          {
            if ( v14 < 0 )
            {
              break;
            }
            v10 = DrvDbDeleteObjectSubKey(a1, v17, v19, v20);
            DrvDbReleaseDatabaseNodeBaseKey((__int64)a1, (__int64)v13, v15, v17);
            v17 = 0LL;
            if ( v10 < 0 )
            {
              if ( v10 != -1073741772 )
              {
                goto LABEL_16;
              }
            }
            else
            {
              v12 = 1;
            }
          }
          v13 = *(const UNICODE_STRING **)&v13->Length;
        }
        while ( v13 != (const UNICODE_STRING *)(a1 + 2) );
        if ( v10 == -1073741772 )
        {
          goto LABEL_17;
        }
LABEL_16:
        if ( v10 != -1073741662 )
        {
          goto LABEL_19;
        }
LABEL_17:
        if ( v12 )
        {
          v10 = 0;
        }
      }
    }
  }
LABEL_19:
  if ( v17 )
  {
    DrvDbReleaseDatabaseNodeBaseKey((__int64)a1, (__int64)v9, v8, v17);
  }
  return (unsigned int)v10;
}
