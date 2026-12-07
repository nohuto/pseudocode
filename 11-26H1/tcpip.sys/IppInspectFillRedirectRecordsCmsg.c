/*
 * XREFs of IppInspectFillRedirectRecordsCmsg
 * Callers:
 *     IppInternalQueryAncillaryData
 * Callees:
 *     WfpTlShimFillRedirectRecordsCmsg
 */

__int64 __fastcall IppInspectFillRedirectRecordsCmsg(__int64 a1, NET_BUFFER_LIST *a2, __int64 *a3, int *a4)
{
  __int64 v4; // rbx
  int v6; // r8d
  int v8; // ebp
  __int64 result; // rax
  int v10; // edx
  int v11; // [rsp+50h] [rbp+18h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a3;
  v6 = *a4;
  v8 = a1;
  if ( (unsigned int)*a4 < 0x10 )
  {
    return 3221225507LL;
  }
  v12 = (_QWORD *)(v4 + 16);
  v11 = v6 - 16;
  result = WfpTlShimFillRedirectRecordsCmsg(a1, a2, &v12, &v11);
  if ( !(_DWORD)result )
  {
    v10 = (_DWORD)v12 - v4;
    *(_DWORD *)(v4 + 8) = v8;
    *(_DWORD *)(v4 + 12) = 60;
    *(_QWORD *)v4 = (unsigned int)(v10 - 16) + 16LL;
    *a3 += ((v10 - 9) & 0xFFFFFFF8) + 16LL;
    *a4 -= (v10 + 7) & 0xFFFFFFF8;
    return 0LL;
  }
  return result;
}
