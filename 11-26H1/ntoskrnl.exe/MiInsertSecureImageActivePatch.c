/*
 * XREFs of MiInsertSecureImageActivePatch
 * Callers:
 *     MiLoadHotPatch
 *     MmInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 * Callees:
 *     ExFreePoolWithTag
 *     MiCompareHotPatchNodes
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiInsertSecureImageActivePatch(_QWORD *a1)
{
  void *v2; // rdi
  _QWORD *v3; // rbx
  bool v4; // r8
  int v5; // eax
  _QWORD *v6; // rax

  v2 = 0LL;
LABEL_2:
  v3 = (_QWORD *)qword_140E36910;
  v4 = 0;
  if ( qword_140E36910 )
  {
    while ( 1 )
    {
      v5 = MiCompareHotPatchNodes((__int64)a1, (__int64)v3);
      if ( v5 <= 0 )
      {
        if ( v5 >= 0 )
        {
          v2 = v3;
          RtlAvlRemoveNode(&qword_140E36910, (__int64)v3);
          goto LABEL_2;
        }
        v6 = (_QWORD *)*v3;
        if ( !*v3 )
        {
          v4 = 0;
          break;
        }
      }
      else
      {
        v6 = (_QWORD *)v3[1];
        if ( !v6 )
        {
          v4 = 1;
          break;
        }
      }
      v3 = v6;
    }
  }
  RtlAvlInsertNodeEx(&qword_140E36910, (unsigned __int64)v3, v4, a1);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
