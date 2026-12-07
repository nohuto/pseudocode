/*
 * XREFs of ?LoadFeedbackString@CContactManager@@IEAAPEAGPEAUHINSTANCE__@@HPEAH@Z
 * Callers:
 *     ?HandleFlickFeedbackMessage@CContactManager@@QEAAJ_NI@Z
 *     ?LoadPenResources@CContactManager@@AEAAXXZ
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

char *__fastcall CContactManager::LoadFeedbackString(CContactManager *this, HINSTANCE a2, UINT a3, int *a4)
{
  char *v5; // rbx
  int StringW; // eax
  __int64 v7; // rdi
  char *v8; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  v5 = 0LL;
  StringW = LoadStringW(a2, a3, Buffer, 260);
  if ( StringW > 0 && (unsigned int)StringW < 0x104 )
  {
    *a4 = StringW;
    v7 = StringW + 1;
    v8 = (char *)DefaultHeap::Alloc(2 * v7);
    v5 = v8;
    if ( v8 )
    {
      if ( (int)StringCchCopyW(v8, v7, (char *)Buffer) < 0 )
      {
        DefaultHeap::Free(v5);
        v5 = 0LL;
        *a4 = 0;
      }
    }
  }
  return v5;
}
