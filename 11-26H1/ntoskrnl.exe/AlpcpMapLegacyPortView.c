/*
 * XREFs of AlpcpMapLegacyPortView
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpFormatConnectionRequest
 * Callees:
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 *     MmGetSectionInformation
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall AlpcpMapLegacyPortView(char *SiloContext, __int64 a2, __int64 a3)
{
  void *v3; // rsi
  int SectionInformation; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  char *v12; // r15
  ULONG_PTR v13; // rsi
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+38h] [rbp-18h] BYREF
  PVOID v18; // [rsp+48h] [rbp-8h]
  PVOID Object; // [rsp+98h] [rbp+48h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(void **)(a2 + 8);
  BugCheckParameter2 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !v3 )
  {
    return 3221225480LL;
  }
  Object = 0LL;
  SectionInformation = ObReferenceObjectByHandle(
                         v3,
                         6u,
                         MmSectionObjectType,
                         KeGetCurrentThread()->PreviousMode,
                         &Object,
                         0LL);
  if ( SectionInformation >= 0 )
  {
    SectionInformation = MmGetSectionInformation((__int64)Object, 0, (__int64 *)&v17);
    if ( SectionInformation >= 0 )
    {
      if ( (DWORD2(v17) & 0x800000) != 0 )
      {
        SectionInformation = -1073741637;
      }
      else
      {
        v8 = (unsigned int)(AlpcpViewGranularity - 1);
        v9 = ~((unsigned int)AlpcpViewGranularity - 1LL);
        v10 = v9 & (v8 + *(unsigned int *)(a2 + 16));
        v11 = v9 & (v8 + *(_QWORD *)(a2 + 24));
        if ( v11 + v10 < v10 )
        {
          SectionInformation = -1073741811;
        }
        else if ( v11 + v10 > (unsigned __int64)v18 )
        {
          SectionInformation = -1073741670;
        }
        else
        {
          v12 = (char *)v18 - v10;
          if ( v11 )
          {
            v12 = (char *)(v9 & (v8 + *(_QWORD *)(a2 + 24)));
          }
          SectionInformation = AlpcpCreateSection(SiloContext, 0, 0, v3, v18, &BugCheckParameter2);
          if ( SectionInformation >= 0 )
          {
            v13 = BugCheckParameter2;
            SectionInformation = AlpcpCreateSectionView(
                                   BugCheckParameter2,
                                   (unsigned __int64 *)SiloContext,
                                   v10,
                                   (unsigned __int64)v12,
                                   &v16);
            if ( SectionInformation < 0 )
            {
              if ( AlpcpDeleteBlob(v13) )
              {
                AlpcpDereferenceBlobEx(v13, 1);
              }
            }
            else
            {
              v14 = v16;
              *(_DWORD *)a2 = 48;
              *(_QWORD *)(a2 + 32) = *(_QWORD *)(v14 + 40);
              *(_QWORD *)(a2 + 24) = *(_QWORD *)(v14 + 48);
              *(_QWORD *)(a2 + 40) = 0LL;
              *(_QWORD *)(a3 + 40) = v14;
              AlpcpLockForCachedReferenceBlob(*(_QWORD *)(v14 + 16));
              ++*(_DWORD *)(v14 + 76);
              AlpcpUnlockBlob(*(_QWORD *)(v14 + 16));
            }
            AlpcpDereferenceBlobEx(v13, 1);
          }
        }
      }
    }
    ObfDereferenceObject(Object);
  }
  return (unsigned int)SectionInformation;
}
