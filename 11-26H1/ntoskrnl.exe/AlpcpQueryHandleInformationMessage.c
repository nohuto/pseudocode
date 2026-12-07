/*
 * XREFs of AlpcpQueryHandleInformationMessage
 * Callers:
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     __security_check_cookie
 *     ObCompleteObjectDuplication
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall AlpcpQueryHandleInformationMessage(__int64 a1, __int64 a2, unsigned int *a3, int a4, _DWORD *a5)
{
  char PreviousMode; // di
  unsigned int ULongFromUser; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // ebx
  unsigned __int64 v15[3]; // [rsp+40h] [rbp-68h] BYREF
  __int128 Source; // [rsp+58h] [rbp-50h] BYREF
  int v17; // [rsp+68h] [rbp-40h] BYREF

  v15[0] = 0LL;
  Source = 0LL;
  v17 = 0;
  if ( a4 != 20 )
  {
    return 3221225476LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(a3);
  }
  else
  {
    ULongFromUser = *a3;
  }
  LODWORD(Source) = ULongFromUser;
  v10 = *(_QWORD *)(a2 + 152);
  if ( !v10 || ULongFromUser >= *(_DWORD *)(v10 + 4) )
  {
    return 3221225480LL;
  }
  v11 = 48LL * ULongFromUser;
  if ( (*(_DWORD *)(v11 + v10) & *(_DWORD *)(a1 + 320)) == 0 )
  {
    return 3221225508LL;
  }
  v12 = 0LL;
  if ( (*(_QWORD *)(a1 + 24) & 1) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 24);
  }
  if ( !v12 )
  {
    return 3221225506LL;
  }
  HIDWORD(Source) = *(_DWORD *)(v11 + v10);
  v13 = ObCompleteObjectDuplication(v10 + (v11 | 8), v12, PreviousMode, v15, &v17);
  DWORD2(Source) = v15[0];
  if ( v13 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(a3, &Source, 0x14uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a3, &Source, 0x14uLL);
    }
    if ( a5 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(a5, 20);
      }
      else
      {
        *a5 = 20;
      }
    }
  }
  return (unsigned int)v13;
}
