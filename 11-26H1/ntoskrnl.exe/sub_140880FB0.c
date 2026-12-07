/*
 * XREFs of sub_140880FB0
 * Callers:
 *     ClipInitHandles
 * Callees:
 *     BCryptOpenAlgorithmProvider
 */

NTSTATUS sub_140880FB0()
{
  qword_140E3ECD8 = 10LL;
  qword_140E3ECC8 = 0LL;
  qword_140E3ECF4 = 0LL;
  dword_140E3ECFC = 0;
  qword_140E3ECD0 = 0LL;
  qword_140E3ECE0 = (__int64)sub_140A7B6A0;
  qword_140E3ECE8 = 0LL;
  dword_140E3ECF0 = 54;
  qword_140E3ECC0 = 8LL;
  return BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&qword_140E3ECF4 + 4), L"SHA256", 0LL, 0);
}
